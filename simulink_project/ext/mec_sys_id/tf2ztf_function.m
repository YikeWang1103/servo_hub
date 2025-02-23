% close all;
% % 定义连续传递函数
% % num = [10 2];
% % den = [1 111 1 1];
% G
% dt = 10e-5;  % 采样时间
% t = 0:dt:10;
% 
% % 离散化参数
% % 转换为离散传递函数
% Gd = c2d(G, dt, 'tustin');
% 
% % 提取分子和分母系数
% [a, b] = tfdata(Gd, 'v');
% 
% % 显示离散传递函数
% disp('离散传递函数 Gd(z):');
% disp(Gd);
% 
% m = length(a) - 1;  % 分子阶数
% n = length(b) - 1;  % 分母阶数
% 
% y_step = step(Gd, t);
% hold on; grid on;
% num = length(t);
% y = zeros(num, 1)';
% u = ones(num, 1)'; %单位阶跃响应
% aa = fliplr(a);
% bb = fliplr(b);
% 
% %求阶跃响应初始值
% for i=1:1:n  
%     y(i) = y_step(i);
% end
% 
% for k=n+1:1:length(t)
%     y(k) = (sum(aa(1:end).*u(k-n:k+m-n)) - sum(bb(1:end-1).*y(k-n:k-1))) ./ bb(end);
% end
% 
% plot(t, y, t, y_step');
% hold on; grid on;
% 
% figure();
% error = y_step' - y;
% plot(t, error);
% hold on; grid on;



%% 离散PI控制纯脚本仿真
clear; clc;close all;

% 系统定义
G_continuous = tf(1, [1 2 1]);      % 连续系统
dt = 10e-5;                          % 采样时间
t = 0:dt:10;
G_discrete = c2d(G_continuous, dt, 'tustin'); % 离散化

% 控制器参数
Kp = 1.5;
Ki = 0.2;

% 初始化变量
sim_steps = length(t);            % 仿真步数
r = ones(sim_steps, 1);     % 参考信号（阶跃）
y = zeros(sim_steps, 1);    % 系统输出
e = zeros(sim_steps, 1);    % 误差
u = zeros(sim_steps, 1);    % 控制量

% 被控对象状态空间（用于递推计算）
[A_d, B_d, C_d, D_d] = ssdata(G_discrete);
x = zeros(size(A_d,1), 1);  % 状态向量

% 主循环
for k = 2:sim_steps
    % 计算误差
    e(k) = r(k) - y(k-1);
    
    % 离散PI控制器
    delta_e = e(k) - e(k-1);
    u(k) = u(k-1) + Kp*delta_e + Ki*dt*e(k);
    
    % 系统状态更新
    x = A_d * x + B_d * u(k);
    y(k) = C_d * x + D_d * u(k);
end

% 绘图
figure;
plot(t, y, 'b', t, r, 'r--');
xlabel('Time (s)'); ylabel('Output');
title('Discrete PI Control (Script Implementation)');
legend('Output', 'Reference');
grid on;hold on;


% 创建PI控制器
C = tf([Kp Ki], [1 0]);
% 闭环系统
sys_cl = feedback(C * G_continuous, 1);
step(sys_cl, t);
