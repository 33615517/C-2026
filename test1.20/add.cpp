#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
typedef long long ll;
const int N = 1e5+10;
const int M = 5000011;
int dp[N];
int n, k; 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> n >> k;
    for (int i = 0; i <= k; i++)dp[i] = i + 1;
    for (int i = k + 1; i <= n; i++)
    {
        dp[i] =(dp[i]+ dp[i - 1] + dp[i - k - 1])%M;
    }
    cout << dp[n];
    return 0;
}