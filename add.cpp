#define _CRT_SECURE_NO_WARNINGS 1
#include <bits/stdc++.h>
using namespace std;
const int N = 1e7 + 10;
int coun[N];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int l, r, L, R, k;
    cin >> l >> r >> L >> R >> k;
    for (int base = l; base <= r; base++)
    {
        for (int i = 1; i < base; i++)
        {
            if (i <= R)
            {
                coun[i]++;
            }
        }
        for(int a=1;a<base;a++)
    }
    
    return 0;
}