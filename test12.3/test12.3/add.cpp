
#include <iostream>
#include <cstring>
using namespace std;

const int SIZE = 9;

// 后面的 isLegal 函数、main 函数完全不变...
// 判断九宫格是否合法：返回1（合法）/0（不合法）
int isLegal(int grid[SIZE][SIZE]) {
    // 1. 检查每行：1-9无重复
    for (int i = 0; i < SIZE; ++i) {
        int used[10]; // 用int数组标记：0=未用，1=已用
        memset(used, 0, sizeof(used)); // 初始化所有元素为0
        for (int j = 0; j < SIZE; ++j) {
            int num = grid[i][j];
            if (num < 1 || num > 9 || used[num] == 1) { // 数字非法/重复
                return 0;
            }
            used[num] = 1; // 标记该数字已使用
        }
    }

    // 2. 检查每列：1-9无重复
    for (int j = 0; j < SIZE; ++j) {
        int used[10];
        memset(used, 0, sizeof(used));
        for (int i = 0; i < SIZE; ++i) {
            int num = grid[i][j];
            if (used[num] == 1) {
                return 0;
            }
            used[num] = 1;
        }
    }

    // 3. 检查每个3×3宫：1-9无重复
    for (int k = 0; k < 3; ++k) { // 宫的行起始（0/3/6）
        for (int l = 0; l < 3; ++l) { // 宫的列起始（0/3/6）
            int used[10];
            memset(used, 0, sizeof(used));
            for (int i = k * 3; i < k * 3 + 3; ++i) {
                for (int j = l * 3; j < l * 3 + 3; ++j) {
                    int num = grid[i][j];
                    if (used[num] == 1) {
                        return 0;
                    }
                    used[num] = 1;
                }
            }
        }
    }

    return 1; // 所有检查通过，合法
}

int main() {
    int n;
    cin >> n;
    while (n--) {
        int grid[SIZE][SIZE];
        for (int i = 0; i < SIZE; ++i) {
            for (int j = 0; j < SIZE; ++j) {
                cin >> grid[i][j];
            }
        }
        cout << isLegal(grid) << endl; // 直接输出1/0
    }
    return 0;
}





