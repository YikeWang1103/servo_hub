
targetFolder = '..\simulink_code_gen';

% 调用uigetfile函数，让用户选择一个文件
[file, path] = uigetfile('*.slx', '选择需要生成代码的模型文件');

% 检查用户是否选择了文件
if isequal(file, 0)
    disp('用户取消了选择');
else
    % 获取完整的文件名（包括路径）
    fullFileName = fullfile(path, file);
    % 使用fileparts分解文件名
    [filename, pathname, ext] = fileparts(file);
    
    % 输出不包含后缀的文件名
    disp(fullfile(pathname, filename)); % 这将输出myModel，不含后缀
    
end

%  将用户输入的模型名作为参数传递给函数
code_gen_to_project(pathname, targetFolder);

 

 
