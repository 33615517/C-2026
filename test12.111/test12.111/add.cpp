#define _CRT_SECURE_NO_WARNINGS 1
#include<cstdio>
#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;
ll h[20], z[20], a, ans1, ans2;
int n, m, k;
bool cmp(int x, int y) {
	return x >= y;
}
int main()
{
	cin >> n >> m >> k;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			scanf("%lld", &a);
			h[i] += a;
			z[j] += a;
		}
	}
	sort(h, h + n, cmp);
	sort(z, z + m, cmp);
	for (int i = 0; i < k && i < n; i++) ans1 += h[i];
	for (int i = 0; i < k && i < m; i++) ans2 += z[i];
	printf("%lld", ans1 > ans2 ? ans1 : ans2);
	return 0;
}