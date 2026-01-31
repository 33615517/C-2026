#define _CRT_SECURE_NO_WARNINGS 1
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1010, M = 35;
int n, m;
int a[N];
int f[N][M];
int main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)cin >> a[i];
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= m; j++)
        {
            int c = 0;
            if (j % 2 == 0 && a[i] == 1 || j % 2 != 0 && a[i] == 2)c = 1;
            f[i][j] = f[i - 1][j] + c;
            if (j)f[i][j] = max(f[i][j], f[i - 1][j - 1] + c);
        }
    }  
    int ret = 0;
    for (int j = 0; j <= m; j++)
    {
        ret = max(f[n][j], ret);
    }
    cout << ret;
    return 0;
}