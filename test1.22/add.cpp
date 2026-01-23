#define _CRT_SECURE_NO_WARNINGS 1
#include<bits/stdc++.h>
using namespace std;
int a[200005];
int b[200005];
int c[200005];
int d[200005];
bool v[200005];
int s = 0;
void dfs(int x, int y)
{

    if (v[x])
    {
        return;
    }
    v[x] = true;
    if (c[x] == a[x])
    {
        s++;
        return;
    }

    s++;
    dfs(d[c[x]], y + 1);

}
int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        d[a[i]] = i;
    }
    for (int i = 1; i <= n; i++)
    {
        cin >> b[i];
    }
    for (int i = 1; i <= n; i++)
    {
        cin >> c[i];
    }

    for (int i = 1; i <= n; i++)
    {
        dfs(b[i], 1);
        cout << s << ' ';
    }
}