close all;

% % 定义系统传递函数
G = notch_tf * G_normalized;
nvars = 2;         % 优化变量个数（Kp和Ki）
lb = [0, 0];       % 参数下限
ub = [100, 5000];     % 参数上限
dt = 10e-5;
step_time = 10;
method = 1;  %1 使用粒子群  2 使用遗传算法

save("G.mat","G");


if method == 1
%% 使用粒子群优化算法

% 使用粒子群优化进行全局优化  'UseParallel', true  使用并行计算
% 'HybridFcn', @fmincon, ...         % 混合局部搜索
options = optimoptions('particleswarm', ...
    'SwarmSize', 300, ...         % 粒子数量（默认：min(10*nvars, 100)）
    'MaxIterations', 200, ...     % 最大迭代次数
    'InertiaRange', [0.8 1.2], ...  % 惯性权重范围（控制全局/局部搜索） 初期增强全局搜索，后期转向局部优化
    'SelfAdjustmentWeight', 1.49, ... % 个体学习因子
    'SocialAdjustmentWeight', 1.2, ... % 群体学习因子...
    'FunctionTolerance', 1e-3, ... % 默认1e-6，改为更小的值
    'Display', 'iter', ...  % 显示优化过程
    'UseParallel', true);


[params_opt, J_opt] = particleswarm(@objectiveFunction, nvars, lb, ub, options);
end


if method == 2

%% 使用遗传算法
% 'PlotFcn', @gaplotbestf, ... %通过设置绘图函数，可以在算法运行过程中可视化适应度值的变化

options = optimoptions('ga', ...
    'CrossoverFraction', 0.8, ...  %较高的交叉率有利于加快搜索速度，但过高的交叉率可能会破坏优良基因组合。交叉率通常设置在0.6到0.9之间
    'MutationFcn', {@mutationadaptfeasible, 0.2}, ... % 增加变异强度... 增大有利于全局搜索能力
    'FunctionTolerance', 1e-3, ... % 默认1e-6，改为更小的值局部搜索更精确
    'PopulationSize', 200, ...  %种群大小可以在50到200之间选择
    'MaxGenerations', 200, ... %最大迭代次数决定了算法的运行代数。可以根据问题的复杂度和计算资源进行调整
    'EliteCount', 20, ...    %精英数量决定了每代保留的最优个体数量，通常设置为种群大小的5%到10%
    'Display', 'iter', ...  % 显示迭代信息
    'PlotFcn', @gaplotbestf, ...
    'UseParallel', true);   % 启用并行计算加速

% 运行遗传算法
[params_opt, J_opt] = ga(@objectiveFunction, nvars, [], [], [], [], lb, ub, [], options);
end

%% 验证优化结果
Kp_opt = params_opt(1);
Ki_opt = params_opt(2);

% 创建优化后的控制器
C_opt = tf([Kp_opt Ki_opt], [1 0]);
sys_cl_opt = feedback(C_opt * G, 1);
sys_cl_opt_info = stepinfo(sys_cl_opt);
display(sys_cl_opt_info);


% 绘制阶跃响应
figure;

sys_cl_optd = c2d(sys_cl_opt, dt, 'tustin');
step(sys_cl_optd, 0:dt:step_time);
title('优化后的阶跃响应');
grid on;

display(Kp_opt);
display(Ki_opt);
 
