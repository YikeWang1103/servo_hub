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
    W = [1, 1, 1];  %权重系数矩阵
    J = 0;

    Kp = params(1);
    Ki = params(2);
    
    % 创建PI控制器
    C = tf([Kp Ki], [1 0]);
    
    % 闭环系统
    sys_cl = feedback(C * G, 1);
    
    % % 检查稳定性
    poles = pole(sys_cl);
    if any(real(poles) >= 0)
        J = 1e10; % 不稳定时返回大误差惩罚
        return;
    end
    
    %% 系统离散化
    Gd = c2d(G, dt, 'tustin');
 
    % 提取分子和分母系数
    [a, b] = tfdata(Gd, 'v');
    m = length(a) - 1;  % 分子阶数
    n = length(b) - 1;  % 分母阶数
    
    num = length(t);
    y = zeros(1, num);
    u = zeros(1, num);  
    e = zeros(1, num);
    I = 0;       % 积分项
    r = ones(1, num);  %阶跃响应
    
    aa = fliplr(a);  %Z变换系数反向
    bb = fliplr(b);

    sys_info = stepinfo(sys_cl);
    sys_cld = c2d(sys_cl, dt, 'tustin');
  
    sys_cld_yout = step(sys_cld, t);
    y = sys_cld_yout;

    % for i=1:1:n  
    %     y(i) = sys_cld_yout(i);
    % end
    % 
    % %% 迭代计算系统阶跃响应
    % for k=n+1:1:length(t)
    %     e(k-1) = r(k-1) - y(k-1);
    %     I = I + Ki * dt * e(k-1);    % 积分项更新
    %     u(k-1) = Kp * e(k-1) + I;    % PI控制输出
    %     y(k) = (sum(aa(1:end).*u(k-n:k+m-n)) - sum(bb(1:end-1).*y(k-n:k-1))) ./ bb(end);
    % end
    
    % plot(t, sys_cld_yout, 'b', t, y, 'r');
    % hold on; grid on;
    % figure;
    % plot(t, u);
    % hold on; grid on;

    %% J性能指标计算
    
    % 处理不稳定或异常情况
    if any(isnan(y))
        J = 1e10;  % 给予大惩罚值
        return;
    end
    
    %% 计算 IAE  绝对误差积分
    iae_error = W(1)*sum(abs(1 - y));
    % display(iae_error);
    
    % %% 计算控制输入的平方
    % u_error = W(2)*sum(u.^2);
    % % display(u_error);
    
    %% 计算超调量
    overshoot_error = W(2)*sys_info.Overshoot*1e2;
 

    %% 整定时间
    setting_time_error = W(3)*sys_info.SettlingTime*1e4;
  

    % display(overshoot_error);
    J = iae_error + overshoot_error + setting_time_error;
    % display(J);
end

