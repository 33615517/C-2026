#define _CRT_SECURE_NO_WaRNINGS 1
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(0); // 输入加速，必须加！

    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());

        // 特殊情况提前判断（和你原逻辑一致）
        if (k == 2) {
            cout << "YES\n";
            continue;
        }
        if (k > n + 1 || n == 1) {
            cout << "NO\n";
            continue;
        }

        // 核心优化：存储每个连续段的「长度」+「起始/结束数值」
        vector<int> seg_lens; // 每个连续段的长度
        int start = arr[0], end = arr[0];
        for (int i = 1; i < n; ++i) {
            if (arr[i] == end + 1) {
                end = arr[i]; // 数字连续，扩展当前段
            }
            else {
                seg_lens.push_back(end - start + 1); // 保存当前段长度
                start = end = arr[i]; // 新段开始
            }
        }
        seg_lens.push_back(end - start + 1); // 保存最后一个段

        bool flag = false;
        // 情况1：补段的一端（段长+1 >=k）
        for (int len : seg_lens) {
            if (len + 1 >= k) {
                flag = true;
                break;
            }
        }
        if (flag) {
            cout << "YES\n";
            continue;
        }

        // 情况2：补两段中间（两段间隔1，合并长度+1 >=k）
        // 重新遍历数组找「间隔为2」的位置（对应两段中间缺1个）
        for (int i = 1; i < n; ++i) {
            if (arr[i] == arr[i - 1] + 2) {
                // 计算左边段的长度（从i-1向左连续的数量）
                int left_len = 1;
                for (int j = i - 1; j > 0 && arr[j] == arr[j - 1] + 1; --j) left_len++;
                // 计算右边段的长度（从i向右连续的数量）
                int right_len = 1;
                for (int j = i; j < n - 1 && arr[j + 1] == arr[j] + 1; ++j) right_len++;
                if (left_len + right_len + 1 >= k) {
                    flag = true;
                    break;
                }
            }
        }

        cout << (flag ? "YES" : "NO") << "\n";
    }
    return 0;
}