#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <algorithm>
#include <unordered_map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    string s;
    cin >> n >> s;

    vector<int> cnt(26, 0); // 统计26个小写字母的出现次数
    for (char c : s) {
        cnt[c - 'a']++;
    }

    // 找到出现次数最多的字符
    int max_cnt = 0;
    char res = 'a';
    for (int i = 0; i < 26; ++i) {
        if (cnt[i] > max_cnt) {
            max_cnt = cnt[i];
            res = 'a' + i;
        }
    }

    cout << res << endl;
    return 0;
}