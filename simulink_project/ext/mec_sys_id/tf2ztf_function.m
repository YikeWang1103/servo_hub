close all;
% 定义连续传递函数
num = [10 2];
den = [1 111 1 1];
G = tf(num, den);
dt = 10e-5;  % 采样时间
t = 0:dt:10;

% 离散化参数
% 转换为离散传递函数
Gd = c2d(G, dt, 'tustin');

% 提取分子和分母系数
[a, b] = tfdata(Gd, 'v');

% 显示离散传递函数
disp('离散传递函数 Gd(z):');
disp(Gd);

m = length(a) - 1;  % 分子阶数
n = length(b) - 1;  % 分母阶数

y_step = step(Gd, t);
hold on; grid on;
num = length(t);
y = zeros(num, 1)';
u = ones(num, 1)'; %单位阶跃响应
aa = fliplr(a);
bb = fliplr(b);

%求阶跃响应初始值
for i=1:1:n  
    y(i) = y_step(i);
end

for k=n+1:1:length(t)
    y(k) = (sum(aa(1:end).*u(k-n:k+m-n)) - sum(bb(1:end-1).*y(k-n:k-1))) ./ bb(end);
end

plot(t, y, t, y_step');
hold on; grid on;

figure();
error = y_step' - y;
plot(t, error);
hold on; grid on;

