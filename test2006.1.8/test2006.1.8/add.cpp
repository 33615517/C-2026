#include <iostream>
#include <algorithm>
#include <cmath>
#include <vector>
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 8e3 + 10;
int arr[N];
int n, q;
int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> q;
    for (int i = 1; i <= n; i++)cin >> arr[i];
    while (q--)
    {
        int p; cin >> p;
        int x, y;
        if (p == 1)
        {
            cin >> x >> y;
            arr[x] = y;
        }
        else
        {
            cin >> x;
            int num = 0;
            int cur = arr[x];
            for (int i = 1; i <= n; i++)
            {
                if (i < x)
                {
                    if (arr[i] <= cur)num++;
                }
                else
                {
                    if (arr[i] < cur)num++;
                }
            }
            cout << num+1 << '\n';

        }
    }
    return 0;
}