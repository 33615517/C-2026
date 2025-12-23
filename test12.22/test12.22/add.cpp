#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<string>
#include<cstdio>
using namespace std;
typedef long long ll;
int main()
{
    int x, y;
    cin >> x >> y;
    int h1, h2, f1, f2, s1, s2;
    scanf("%d:%d:%d", &h1, &f1, &s1);
    scanf("%d:%d:%d", &h2, &f2, &s2);
    ll start = (ll)h1 * 3600 + f1 * 60 + s1;
    ll end = (ll)h2 * 3600 + f2 * 60 + s2;
    int attack_cnt = 0;
    ll last_attack = 0;
    ll current = start + y;
    while (current <= end && attack_cnt < x)
    {
        attack_cnt++;
        last_attack = current;
        current += y;
    }
    cout << attack_cnt << endl;
    if (attack_cnt > 0)
    {
        int h = last_attack / 3600;
        int f = (last_attack % 3600) / 60;
        int s = last_attack % 60;
        printf("%02d:%02d:%02d\n", h, f, s);
    }
    return 0;
}