function J = objectiveFunction(params)
    %误差绝对值时间积分  IAE
    %控制输入的平方
    %上升时间
    %超调量

    load("G.mat");
 
   %% 评价函数参数
    dt = 10e-5;
    step_time = 10;
    t = 0:dt:step_time;
    overshoot_percentage = 0.1;  %超调量超出 %多少开始惩罚
    max_u_limit = 3.0;  %最大控制输出限制，超出限制加大惩罚  TODO
    W = [1, 0.5, 1, 1];  %权重系数矩阵
    J = 0;
  
    Kp = params(1);
    Ki = params(2);
    
    % 创建PI控制器
    C = tf([Kp Ki], [1 0]);
    
    % 闭环系统
    sys_cl = feedback(C * G, 1);
    sys_info = stepinfo(sys_cl);

    % % 检查稳定性
    poles = pole(sys_cl);
    if any(real(poles) >= 0)
        J = 1e10; % 不稳定时返回大误差惩罚
        return;
    end
    
    %% 系统离散化
    Gd = c2d(G, dt, 'tustin');
 
    % 初始化变量
    sim_steps = length(t);            % 仿真步数
    r = ones(sim_steps, 1);     % 参考信号（阶跃）
    y = zeros(sim_steps, 1);    % 系统输出
    e = zeros(sim_steps, 1);    % 误差
    u = zeros(sim_steps, 1);    % 控制量

    % 被控对象状态空间（用于递推计算）
    [A_d, B_d, C_d, D_d] = ssdata(Gd);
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

  
    %% J性能指标计算
    
    % 处理不稳定或异常情况
    if any(isnan(y))
        J = 1e10;  % 给予大惩罚值
        return;
    end
    
    %% 计算 IAE  绝对误差积分
    iae_error = W(1)*sum(abs(1 - y));
    % display(iae_error);
    
    %% 计算控制输入的平方
    u_error = W(2)*sum(u.^2);
    % display(u_error);
    
    %% 计算超调量
    overshoot = max(y)-1-overshoot_percentage;
    overshoot_error = 0;
    if overshoot > 0
        overshoot_error = W(3)*overshoot*1e2;
    end

    %% 整定时间
    setting_time_error = W(4)*sys_info.SettlingTime*1e4;
  

    % display(overshoot_error);
    J = iae_error + u_error + overshoot_error + setting_time_error;
    % display(J);
end

