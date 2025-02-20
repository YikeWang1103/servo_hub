%% 绘制伯德图，识别共振点
if pc.disp_figure  == 1
     figure;
end

sys = G_normalized;
notch_frq = zeros(1, 6);
notch_width = zeros(1, 6);
notch_depth = zeros(1, 6);

% 绘制Bode图
[mag, phase, w] = bode(sys);
mag_dB = squeeze(20*log10(mag));
phase_deg = squeeze(phase);
f = w./(2*pi);

if pc.disp_figure  == 1
    % 创建双子图形式的Bode图
    semilogx(f, mag_dB);
    title('Bode Diagram');
    ylabel('Magnitude (dB)');
    xlabel('Frequency (Hz)');
    % % 可选：设置轴刻度
    ax = gca;
    ax.XAxis.Exponent = 0; % 改变刻度的科学记数法显示
    xticks([10 100 1000 10000]); % 设置频率轴的刻度
    xticklabels({'10 Hz', '100 Hz', '1 kHz', '10 kHz'}); % 设置刻度标签
    
    grid on;
    hold on;

end


try
    % 寻找局部峰值
    [peaks, locs, widths, proms] = findpeaks(mag_dB, f, 'MinPeakProminence', 1, 'MinPeakDistance', 100);
    % 绘制单侧频谱的幅度图
    if pc.disp_figure  == 1
        % 标记共振峰
        plot(locs, peaks, 'ro');
    end
    
    
    % 打印共振峰频率点
    fprintf('共振峰频率点是：\n');
    

    for i = 1:length(locs)
        if locs(i) > 100 && peaks(i) > -3  %设置陷波滤波器条件
            %打印滤波器设置数据
            fprintf('频率: %.2f Hz, 幅值: %.4f dB, 宽度: %.2f Hz \n', locs(i), peaks(i), widths(i));
            notch_frq(i) = locs(i);
            notch_width(i) = widths(i);
            notch_depth(i) = 10^(-peaks(i)/20.0);
        end
    end
    
    bw_index = find(mag_dB <= -3, 1)-1;
    % bw = f(bw_index); % 查找-3dB带宽
    % fprintf('截止频率: %.2f Hz\n', bw);
    
    if pc.disp_figure  == 1
        % 标记截止频率
        plot(mag_dB(bw_index), 'r*');
        
        legend('伯德图', '共振峰');
    end
catch
    fprintf('没有共振峰频率点\n');

end







 