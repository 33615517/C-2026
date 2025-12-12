#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
int gcd(int a, int b) {
    a = a < 0 ? -a : a;
    b = b < 0 ? -b : b;
    while (b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    return a;
}
int lcm(int a, int b) {
    int g = gcd(a, b);
    return (a / g) * b;
}
int main() {
    int n, m;
    while ((scanf("%d %d", &n, &m)) != EOF)
    {
        int g = gcd(n, m);
        int l = lcm(n, m);
        if (n < 0 && m < 0)
        {
            l = -l;
        }
        printf("%d %d\n", g, l);
    }
    return 0;
}