#include <stdio.h>
#include <math.h>
#include <windows.h>
#include <tchar.h>

// 经典3D心形方程：(x2 + (5/4)y2 + z2 - 1)3 - x2z3 - (5/16)y2z3 = 0
float heart_equation(float x, float y, float z) {
    float a = x*x + (25.0f/16.0f)*y*y + z*z - 1;
    return a*a*a - x*x*z*z*z - (25.0f/256.0f)*y*y*z*z*z;
}

// 计算指定(x,z)处的y高度
float get_y(float x, float z) {
    for (float y = 1.0f; y >= -1.0f; y -= 0.005f) {
        if (heart_equation(x, y, z) <= 0.0f) {
            return y;
        }
    }
    return -1.0f;
}

int main() {
    system("color 0c");  // 黑色背景+红色文字（更贴合爱心主题）
    system("mode con cols=100 lines=50");
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    _TCHAR buffer[50][100] = { _T(' ') };
    // 爱心字符渐变：从空到红心符号，增强视觉效果
    _TCHAR ramp[] = _T(" .,:;ox%#@?");
    
    // 窗口居中
    HWND consoleWnd = GetConsoleWindow();
    int screenW = GetSystemMetrics(SM_CXSCREEN);
    int screenH = GetSystemMetrics(SM_CYSCREEN);
    RECT wndRect;
    GetWindowRect(consoleWnd, &wndRect);
    int wndW = wndRect.right - wndRect.left;
    int wndH = wndRect.bottom - wndRect.top;
    SetWindowPos(consoleWnd, 0, (screenW - wndW)/2, (screenH - wndH)/2, 0, 0, SWP_NOSIZE);

    float angle = 0.0f;
    COORD cursor = {0, 0};  // 固定光标位置避免闪烁

    while (!GetAsyncKeyState(VK_ESCAPE)) {  // 按ESC退出
        // 清空缓冲区
        for (int i = 0; i < 50; i++) {
            for (int j = 0; j < 100; j++) {
                buffer[i][j] = _T(' ');
            }
        }

        // 遍历控制台坐标，映射到3D空间
        for (int j = 0; j < 100; j++) {
            for (int i = 0; i < 50; i++) {
                // 将控制台坐标映射到3D空间（x∈[-2,2], z∈[-1.5,1.5]）
                float x = (j - 50.0f) / 20.0f;
                float z = (i - 25.0f) / 15.0f;

                // 绕y轴旋转，实现3D转动效果
                float x_rot = x * cos(angle) - z * sin(angle);
                float z_rot = x * sin(angle) + z * cos(angle);

                // 获取当前位置的y高度
                float y = get_y(x_rot, z_rot);
                
                if (y > -1.0f) {
                    // 根据y高度和位置计算亮度，选择对应字符
                    float brightness = (y + 1.0f) * 5;  // 映射到字符数组索引
                    int idx = (int)brightness;
                    if (idx >= sizeof(ramp)/sizeof(_TCHAR) - 1) {
                        idx = sizeof(ramp)/sizeof(_TCHAR) - 2;
                    }
                    if (idx < 0) idx = 0;
                    buffer[i][j] = ramp[idx];
                }
            }
        }

        // 输出到控制台
        SetConsoleCursorPosition(hConsole, cursor);
        for (int i = 0; i < 50; i++) {
            WriteConsole(hConsole, buffer[i], 100, NULL, NULL);
            WriteConsole(hConsole, _T("\n"), 1, NULL, NULL);
        }

        angle += 0.03f;  // 旋转速度
        Sleep(20);       // 控制帧率
    }

    // 恢复控制台默认设置
    system("color 07");
    system("mode con cols=80 lines=25");
    return 0;
}
