clc;clear;close all;

% Step 1: 读取文件内容
filename = 'mec_sys_id_config.json';  % 替换为你的 JSON 文件路径
jsonText = fileread(filename);

% Step 2: 解码 JSON 字符串以得到结构体
pc = jsondecode(jsonText);

% 现在 pc 是一个 MATLAB 结构体
disp(pc);
disp('project config updata success!');

clear jsonText filename;