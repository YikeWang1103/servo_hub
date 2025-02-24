clear;clc;close all;

%% 更新工程配置参数
mec_sys_id_config_updata;

%% 配置参数读取
search_max_nx = 10; %辨识对象阶数 搜索最大阶数 固定阶数
T_unit = 0.001;  %离线波形采集的时间单位是ms
J = 1e-7;
B = 1e-7;


if pc.disp_figure  == 0
    figure('Visible', 'off');
end


%% 搜索匹配文件
% 指定要搜索的文件名前缀
prefix = 'mec_id_data';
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

% 显示匹配的文件
disp('匹配的文件:');
disp(matchingFiles);


%% 导入辨识数据
filename = matchingFiles{1}; % 替换为你的CSV文件名  

data = readmatrix(filename);
tr = data(:,1) * T_unit;  % 转化成s
ur = data(:,2);
yr = data(:,3);

% 去掉离线波形第一个点
tr = tr(2:end);
ur = ur(2:end);
yr = yr(2:end);

%% 对原始信号进行处理
% 使用速度信号
t = tr(3:end);  
u = ur(3:end) * pc.kt_NM_A;  %当前电流信号 A

pos_red = (yr - yr(1)) / pc.enc_line_p_n * 2*pi;  %转化为位置单位  rad  减去第一个位置偏移

fit_point_num = double(uint32(1 / pc.end_frq_hz / pc.ts_s));

%将fit_point_num  设置为奇数
if mod(fit_point_num, 2) == 0
     fit_point_num = fit_point_num + 1; 
end
if fit_point_num < 5
    fit_point_num = 5;
end

pos_red_sgo = sgolayfilt(pos_red, 3, fit_point_num);  %多项式拟合
dify = (pos_red_sgo(3:end) - pos_red_sgo(1:end-2)) / (2 * pc.ts_s); % 中心差分方法, 这将减少两个点的长度

y = dify;

subplot(2,2,1);
plot(t,u,t,y);
legend('input u','filt y','response y');
title('System input and output raw data');
grid on;

%% 辨识系统模型，辨识模型输出和实际模型输出对比
subplot(2,2,2);
% Create object for time series data
estimationData = iddata(y, u, pc.ts_s);

% 自动搜索拟合阶数，选择匹配度最大的模型 
 
% 设定传递函数模型的阶数 
num_poles = 1:3:search_max_nx;
num_zeros = num_poles-2;
num_zeros(1) = 0;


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

% 找到匹配度最高的传递函数模型

% % 使用 find 函数找到第一个大于 pc.search_end_fit_percent 的值的索引
best_index = find(fit_percents > pc.search_end_fit_percent , 1);

% 查找并显示第一个大于 pc.search_end_fit_percent 的值
if ~isempty(best_index)
    first_value = fit_percents(best_index);
    fprintf('第一个大于 pc.search_end_fit_percent  的值是: %d\n', first_value);
else
    disp('没有找到大于 pc.search_end_fit_percent  的值');
end

display(fit_percents);


% % 使用最高匹配度模型
% [~, best_index] = max(fit_percents);

best_model = models{best_index};

% 显示匹配度最高的模型
disp('匹配度最高的传递函数模型为:');
disp(best_model);
disp(['拟合度: ', num2str(fit_percents(best_index)), '%']);

compare(estimationData, best_model);

%% 归一化分子
G_normalized = best_model;
display(G_normalized);

%% 辨识模型转化为离散模型和原始模型对比伯德图
subplot(2,2,3);
% Convert model from continuous to discrete time
sys_d = c2d(G_normalized, pc.ts_s);

% Visualize the results
if pc.disp_figure  == 1
    bodeplot(G_normalized, sys_d);
    legend('Original Model','Converted Model');
    grid on;    
end

%% 阶跃响应 离散模型和辨识连续模型对比
subplot(2,2,4);
if pc.disp_figure  == 1
    step(G_normalized, sys_d);
    legend('identified model sys_id','discretized model sys_d');
    grid on;
end

%% 如果是一阶系统 计算系统惯量
if best_index == 1
    ZH = tf_div(G_normalized);  
    HRL = ZH(1);
    [num_rl, den_rl] = tfdata(HRL, 'v');     % 获取原始分子和分母系数
    J = den_rl(1);
    B = den_rl(2);
    display(J);
    display(B);
end

%% 滤波器参数整定
filter_parameter_tune();
%滤波器参数输出
display(notch_frq);
display(notch_width);
display(notch_depth);

b0 = notch_frq(1)*2*pi;     %陷波滤波器频率 rad/s
b2 = notch_width(1)*2*pi;      %滤波宽度 rad/s
depth = notch_depth(1); %滤波器深度  0.1 = -20db, 0.01 = -40db  以此类推
b1 = b2 * depth;

if notch_frq(1) ~= 0
    notch_tf = tf([1 b1 b0^2], [1 b2 b0^2]); 
else
    notch_tf = tf(1); 
end


%% 已知系统惯量进行参数整定
if best_index == 1
    wn = 1/ (2.12 * pc.iq_ctl_dt_s) * 0.01 * pc.current_bandwidth_percent;  %电流环闭环带宽
    if J > 0
        km = pc.kt_NM_A / J;
    else
        km = 1;
    end
    
    %默认输出串联PI控制器参数
    ki_s = wn / (pc.delta^2) * 0.01 * pc.speed_bandwidth_percent;
    kp_s = pc.delta * ki_s / km * 0.01 * pc.speed_bandwidth_percent;
    
    %计算速度闭环控制带宽wc
    wc_e = pc.delta * ki_s;  %根据理论穿越频率估计
    wc_r = 0.35 / (J / (pc.kt_NM_A * pc.iq_max) * 0.8);   %根据最大iq_max 限制估计闭环带宽
    wc = min([wc_r, wc_e]); %选取最小的限制

    %TODO 考虑速度观测滤波环路影响
    kp_p = wc / 4 * 0.01 * pc.pos_bandwidth_percent;
    
    if pc.ctl_type == 1  %转化输出并联PI控制器参数
        ki_s = ki_s * kp_s;
    end

else
    pid_fine_turn();
    ki_s = Ki_opt * 0.01 * pc.speed_bandwidth_percent;
    kp_s = Kp_opt * 0.01 * pc.speed_bandwidth_percent;

    wc_e = 0.35 / sys_cl_opt_info.RiseTime;  %速度闭环阶跃响应评估带宽
    wc_r = 0.35 / (J / (pc.kt_NM_A * pc.iq_max) * 0.8);   %根据最大iq_max 限制估计闭环带宽
    wc = min([wc_r, wc_e]); %选取最小的限制

    %TODO 考虑速度观测滤波环路影响
    kp_p = wc / 4 * 0.01 * pc.pos_bandwidth_percent;
end



display(ki_s);
display(kp_s);
display(kp_p);

%% 绘制速度、位置闭环阶跃响应
% ki_s = 500;   %TODO 增加增益搜索算法
% kp_s = 2;
% kp_p = 3;

speed_pi_tf = tf([kp_s, ki_s],[1 ,0]);
speed_open_loop_tf = speed_pi_tf * notch_tf * G_normalized;
speed_close_loop_tf = speed_open_loop_tf / (1+speed_open_loop_tf);

pos_p_tf = tf(1, [1 ,0]);
pos_open_loop_tf =  kp_p * speed_close_loop_tf * pos_p_tf;
pos_close_loop_tf = pos_open_loop_tf / (1+pos_open_loop_tf);

if pc.disp_figure  == 1
    figure;
    subplot(2, 1, 1);
    step(speed_close_loop_tf);
    % [ys,tu,ts,tm,ov] = Fun_Step_Performance(st, sy);
    legend('speed close loop tf');
    subplot(2, 1, 2);
    step(pos_close_loop_tf);
    legend('pos close loop tf');
    grid on;
end

% 定义日志文件名
logFileName = 'logfile.txt';
logMessage(logFileName, '**************************** ');

if  J > 0  %一阶惯量系统能够直接分解出转子惯量
    logMessage(logFileName, ['J is ',num2str(J),' kg*m^2']);
    logMessage(logFileName, ['B is ',num2str(B),' N*m/(rad/s)']);
    logMessage(logFileName, ['notch_frq is ',num2str(notch_frq),' Hz']);
    logMessage(logFileName, ['notch_width is ',num2str(notch_width),' Hz']);
    logMessage(logFileName, ['notch_depth is ',num2str(notch_depth),' ']);
    logMessage(logFileName, ['kp_s is ',num2str(kp_s),' A/(rad/s)']);
    logMessage(logFileName, ['ki_s is ',num2str(ki_s),' A/rad']);
    logMessage(logFileName, ['kp_p is ',num2str(kp_p),' Hz']);
else
    logMessage(logFileName, 'J is Error ');
    logMessage(logFileName, 'B is Error ');
end

