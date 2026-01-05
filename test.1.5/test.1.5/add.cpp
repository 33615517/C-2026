#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <vector>
#include <algorithm>
#include<cstring>
using namespace std;
const int N = 110, M = 10010;
int a[N], b[M];
int n, m;
int main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)cin >> a[i];
    b[0] = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = m; j >= a[i]; j--)
        {
           b[j] += b[j - a[i]];
        }
    }
    cout << b[m];
    return 0;
}