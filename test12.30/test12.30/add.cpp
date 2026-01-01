#define _CRT_SECURE_NO_WARNINGS 1
//#include<bits/stdc++.h>
#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std;
const int N = 4000010; 
int fa[N];            
int rk[N];             
int find(int x) {
    return fa[x] == x ? x : fa[x] = find(fa[x]);
}

void uni(int x, int y) {
    int fx = find(x);
    int fy = find(y);
    if (fx != fy) 
    {
        if (rk[fx] < rk[fy]) 
            fa[fx] = fy;
        else if (rk[fx] > rk[fy]) 
            fa[fy] = fx;
        else
        { 
            fa[fy] = fx;
            rk[fx]++; 
        }
    }
}

int main() 
{
    static int a[1000010], b[1000010], c[1000010];
    static int num[2000010];
    int t;
    scanf("%d",&t);
    while (t--) 
    {
        int n;
        scanf("%d", &n);
        int cnt = 0;
        for (int i = 0; i < n; i++) 
        {
            scanf("%d", &a[i]);
            scanf("%d", &b[i]);
            scanf("%d", &c[i]);
            num[cnt++] = a[i];
            num[cnt++] = b[i];
        }

        sort(num, num + cnt);
        int m = unique(num, num + cnt) - num;

        auto getid = [&](int x) {
            return lower_bound(num, num + m, x) - num;
            };

        for (int i = 0; i < 2 * m; i++) {
            fa[i] = i;
            rk[i] = 0;
        }

        bool ok = true;
        for (int i = 0; i < n && ok; i++) 
        {
            int x = getid(a[i]);
            int y = getid(b[i]);
            int op = c[i];

            if (op == 1)
            { 
                if (find(x) == find(y + m)) ok = false;
                else { uni(x, y); uni(x + m, y + m); }
            }
            else 
            { 
                if (find(x) == find(y)) ok = false;
                else { uni(x, y + m); uni(y, x + m); }
            }
        }
        puts(ok ? "YES" : "NO");
    }
    return 0;
}