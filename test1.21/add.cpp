#include <iostream>
#include <cstring>
using namespace std;
typedef long long ll;
const int N = 15;
const double eps = 1e-7;
int n;
double a[N][N];
double b[N];
inline bool zero(double x)
{
    return fabs(x) < eps;
}
void gauss()
{
    for (int i = 1; i <= n; i++)
    {
        int aim = i;
        for (int j = 1; j <= n; j++)
        {
            if (j < i && !zero(a[j][j]))continue;
            if (fabs(a[j][i]) > fabs(a[aim][i]))aim = j;
        }
        for (int j = 1; j <= n + 1; j++)swap(a[i][j], a[aim][j]);
        for (int j = n+1; j >= i; j--)a[i][j] /= a[i][i];
        for (int j = 1; j <= n; j++)
        {
            if (j == i)continue;
            double t = a[j][i] / a[i][i];
            for (int k = i; k <= n + 1; k++)
            {
                a[j][k] -= a[i][k] * t;
            }
        }
    }
}
int main()
{
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> b[i];

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            double x; cin >> x;
            a[i][j] = 2 * (x - b[j]);
            a[i][n + 1] += x * x - b[j] * b[j];
        }
    }

    gauss();

    for (int i = 1; i <= n; i++)
        printf("%.3lf ", a[i][n + 1]);

    return 0;
}