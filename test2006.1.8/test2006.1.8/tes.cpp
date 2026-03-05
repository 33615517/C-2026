#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

// 辅助函数：计算在固定步长 d 的情况下，最多能保留多少个字符不改
// 也就是：总长度 - 最多保留个数 = 最少修改次数
int solve_for_d(const string& s, int d) 
{
    int n = s.length();
    // dp[j] 表示：当前位置如果字符是 j (0-25)，前面最多能保留多少个原字符
    vector<int> dp(26, 0);

    // 1. 初始化第 0 个字符的状态
    for (int j = 0; j < 26; j++) 
    {
        if ((s[0] - 'a') == j) dp[j] = 1; // 如果第0个字符本来就是 j，那就保留了 1 个
        else dp[j] = 0;
    }

    // 2. 从第 1 个字符开始往后推
    for (int i = 1; i < n; i++) {
        vector<int> next_dp(26, 0);
        int current_char = s[i] - 'a'; // 当前原字符串里的字符

        for (int j = 0; j < 26; j++) {
            // 核心逻辑：
            // 如果我现在是字符 j，那我前一个字符必须是 (j - d) 或者 (j + d)
            // 我们从这两种情况里选一个“保留数”最大的接过来

            // 注意处理负数取模：(j - d + 26) % 26
            int prev_idx1 = (j - d + 26) % 26;
            int prev_idx2 = (j + d) % 26;

            int max_prev = max(dp[prev_idx1], dp[prev_idx2]);

            // 如果当前字符 s[i] 刚好等于 j，那保留数 +1，否则 +0
            int match = (current_char == j ? 1 : 0);

            next_dp[j] = max_prev + match;
        }
        dp = next_dp; // 更新状态
    }

    // 3. 找出这一轮 d 中，保留最多的数量
    int max_kept = 0;
    for (int count : dp) max_kept = max(max_kept, count);

    return n - max_kept; // 返回最少修改次数
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    if (cin >> s) {
        int n = s.length();
        int min_ans = n; // 初始化一个最大值（相当于全改）

        // 你的思路：枚举 0 到 25 种步长
        // 其实枚举到 13 就可以了，因为 +1 和 +25(即-1) 是一样的效果
        // 但为了符合你的直觉，写到 26 也没问题，计算机很快
        for (int d = 0; d < 26; d++) {
            int changes = solve_for_d(s, d);
            if (changes < min_ans) {
                min_ans = changes; // 记录最小的修改次数
            }
        }
        cout << min_ans << endl;
    }
    return 0;
}