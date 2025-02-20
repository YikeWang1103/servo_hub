% num = input('请输入一个数值：');
% disp(['你输入的数值是：', num2str(num)]);

clc;close all;

%% 更新工程配置参数
project_config_updata;

%% 初始化固定参数
nx = 2;  %电气辨识模型固定二阶
T_unit = 0.001;  %离线波形采集的时间单位是ms
V_uint = 0.001;  %离线波形采集的电压单位是mV
A_uint = 0.001;  %离线波形采集的电流单位是mA
delay = pc.iq_ctl_dt_s;  %电流采样延迟时间


if pc.disp_figure == 0
    figure('Visible', 'off');
end

%% 搜索匹配文件
% 指定要搜索的文件名前缀
prefix = 'elec_id_data';
extension = '.csv';
% 获取当前目录中的所有文件
files = dir();

% 初始化一个空的 cell 数组来存储符合条件的文件名
matchingFiles = {};

% 遍历文件列表并找出匹配的文件
for i = 1:length(files)
    fileName = files(i).name;
    % 检查文件名是否以指定前缀开头并且是 .csv 文件
    if startsWith(fileName, prefix) && endsWith(fileName, extension)
        matchingFiles{end + 1} = fileName;  
    end
end
filename = matchingFiles{1}; % 替换为你的CSV文件名  

% 显示匹配的文件
disp('匹配的文件:');
disp(matchingFiles);


%% 
subplot(2,2,1);

%% 导入辨识数据
data = readmatrix(filename);
tr = data(:,1) * T_unit;
ur = data(:,2) * V_uint;
yr = data(:,3) * A_uint;

% 去掉第一个采样点 因为离线波形数据第一个采样点可能异常
t = tr(1:end);
u = ur(1:end);
y = yr(1:end);

if pc.disp_figure == 1
    plot(t,u,t,y);
    legend('input u','response y');
    title('System input and output raw data');
    grid on;
end


%% 辨识系统模型，辨识模型输出和实际模型输出对比
subplot(2,2,2);
% Create object for time series data
estimationData = iddata(y, u, pc.ts_s);

% 设定传递函数模型的阶数 
num_poles = nx;
num_zeros = 0;

orders = [num_poles', num_zeros'];

models = cell(size(orders, 1), 1);
fit_percents = zeros(size(orders, 1), 1);

for i = 1:size(orders, 1)
    % 创建传递函数模型
    model = tfest(estimationData, orders(i, 1), orders(i, 2));
    models{i} = model;
    
    % 估算模型的拟合度
    fit_percents(i) = model.Report.Fit.FitPercent;
end

% 使用最高匹配度模型
[~, best_index] = max(fit_percents);

best_model = models{best_index};

%  
% 显示匹配度最高的模型
disp('匹配度最高的传递函数模型为:');
disp(best_model);
disp(['拟合度: ', num2str(fit_percents(best_index)), '%']);

compare(estimationData, best_model);

% 归一化分子
G_normalized = tf_zeros(best_model);
display(G_normalized);

if nx == 2  % 如果是2阶传递函数拟合
    % 对二阶传递函数分解
    ZH = tf_div(G_normalized);
    H1 = ZH(1);
    H2 = ZH(2);
    display(H1);
    display(H2);

    %选择时间常数更大的传递函数
    [num1, den1] = tfdata(H1, 'v');     % 获取原始分子和分母系数
    tt1 = den1(1) / den1(2);
    
    [num2, den2] = tfdata(H2, 'v');     % 获取原始分子和分母系数
    tt2 = den2(1) / den2(2);
    
    if tt1 < tt2
        disp('H2 is RL tf');
        HRL = H2;  %H2为 电阻电感传递函数
    else
        disp('H1 is RL tf');
        HRL = H1;  %H1为 电阻电感传递函数
    end

else
    HRL = G_normalized;
end

 
%% 计算相间电阻电感
% PMSM  R_p2p = 2 * Rs  motor_type == 1
% DC coil  R_p2p = Rs  motor_type == 2
[num_rl, den_rl] = tfdata(HRL, 'v');      
if pc.motor_type == 1  
    L_p2p = den_rl(1) * 2;
    R_p2p = den_rl(2) * 2;
elseif pc.motor_type == 2
    L_p2p = den_rl(1);
    R_p2p = den_rl(2);
end


%% 通过采样延迟直接计算电阻电感
R_p2p = G_normalized.Denominator{1}(3) * 2;
L_p2p = (G_normalized.Denominator{1}(2) - G_normalized.Denominator{1}(3) * delay) *2 ;

display(L_p2p);
display(R_p2p);

%% 辨识模型转化为离散模型和原始模型对比伯德图
% Visualize the results
if pc.disp_figure == 1
    subplot(2,2,3);
    % Convert model from continuous to discrete time
    sys_d = c2d(G_normalized, pc.ts_s);
    bodeplot(G_normalized, sys_d);
    legend('Original Model','Converted Model');
    grid on;    
end


%% 阶跃响应 离散模型和辨识连续模型对比
subplot(2,2,4);
if pc.disp_figure == 1
    step(G_normalized, sys_d);
    legend('identified model sys_id','discretized model sys_d');
    grid on;
end

%% 对PI参数进行整定  根据辨识的二阶系统进行参数整定 
% figure;
current_ctl_bw_tar_rad_s = 1/(3*pc.iq_ctl_dt_s) * 0.5 * pc.current_bandwidth_percent * 0.01;  
%绘制电流环离散模型阶跃响应和伯德图曲线 输出性能指标
kp = current_ctl_bw_tar_rad_s * (L_p2p);
ki = current_ctl_bw_tar_rad_s * (R_p2p);
display(kp);
display(ki);
%% 定义日志文件名
logFileName = 'logfile.txt';
logMessage(logFileName, '**************************** ');
% 记录日志信息
% 错误处理
if max(fit_percents) < pc.elec_id_fit_percent 
    logMessage(logFileName, 'L_p2p is Error');
    logMessage(logFileName, 'R_p2p is Error');
elseif L_p2p <= 0 || R_p2p <= 0
    logMessage(logFileName, 'L_p2p is Error');
    logMessage(logFileName, 'R_p2p is Error');
else
    logMessage(logFileName, ['L_p2p is ',num2str(L_p2p),' H']);
    logMessage(logFileName, ['R_p2p is ',num2str(R_p2p),' Ω']);
    logMessage(logFileName, ['kp is ',num2str(kp),' V/A']);
    logMessage(logFileName, ['ki is ',num2str(ki),' V/(A*s)']);
end  

% figure;
% 
% i_sgo = sgolayfilt(y, 3, 11);  %多项式拟合
% di_dt = diff(i_sgo)./pc.ts_s; % 中心差分方法, 这将减少两个点的长度
% 
% plot(t(1:end-1), di_dt);
% 
% du = L_p2p.*0.5.*di_dt;
% 
% uu = (u(1:end-1) - du);
% figure;
% plot(t(1:end-1), uu);
% 
% X = y(1:end-1);
% Y = uu;
% 
% % 使用 polyfit 进行一元一次拟合，1 表示一次多项式
% p = polyfit(X, Y, 1);
% 
% % 输出拟合结果
% disp('拟合系数 (斜率和截距):');
% disp(p);
% 
% % 生成拟合直线的 y 值
% y_fit = polyval(p, X);
% 
% % 绘制原始数据点和拟合直线
% figure;
% plot(X, Y, 'o'); % 原始数据点
% hold on;
% plot(X, y_fit, '-r'); % 拟合直线
% xlabel('x');
% ylabel('y');
% title('一元一次函数拟合');
% legend('原始数据', '拟合直线');
% grid on;


