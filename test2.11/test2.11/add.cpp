#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
typedef long long ll;
inline ll read() {
    ll ret = 0;
    int flag = 1;
    char ch = getchar(); 
    while (ch < '0' || ch > '9')
    {
        if (ch == '-') flag = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9')
    {
        ret = ret * 10 + ch - '0';
        ch = getchar();
    }
    return ret * flag;
}
inline void print(ll x) 
{
    if (x < 0) 
    {
        putchar('-');
        x = -x;
    }
    char buf[25];
    int len = 0;
    if (x == 0) buf[len++] = '0';
    while (x > 0) 
    {
        buf[len++] = (x % 10) + '0';
        x /= 10;
    }
    for (int i = len - 1; i >= 0; i--) putchar(buf[i]);
    putchar('\n');
}
ll check(ll k, ll n, ll a, ll b) 
{
    if (k < 0 || k * 7 > n) return 0;
    ll num = k * a;      
    ll left = n - k * 7;   
    ll need = min(k, left);
    num += need * b;
    left -= need;
    num += (left / 2) * b;
    return num;
}
void cm()
{
    ll n = read();
    ll a = read();
    ll b = read();
    ll ans = 0;
    ans = max(ans, check(0, n, a, b));
    ans = max(ans, check(n / 8, n, a, b));
    ans = max(ans, check(n / 8 + 1, n, a, b));
    ans = max(ans, check(n / 7, n, a, b));
    print(ans);
}

int main()
{
    int t = (int)read();
    while (t--) 
    {
        cm();
    }
    return 0;
}