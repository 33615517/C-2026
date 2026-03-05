#include <iostream>
using namespace std;
const int N = 2000005;
bool st[N];
int p[N], cnt;
long long phi[N];
long long sum_phi[N];
void euler_sieve(int n)
{
    
    phi[1] = 1; 
    for (int i = 2; i <= n; i++)
    {
        if (!st[i])
        {
            p[++cnt] = i;
            phi[i] = i - 1; 
        }
        for (int j = 1; i * p[j] <= n; j++) 
        {
            st[i * p[j]] = true;
            if (i % p[j] == 0)
            {
                phi[i * p[j]] = phi[i] * p[j];
                break;
            }
            else 
            {
                phi[i * p[j]] = phi[i] * (p[j] - 1);
            }
        }
    }
    for (int i = 1; i <= n; i++)
    {
        sum_phi[i] = sum_phi[i - 1] + phi[i];
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    euler_sieve(235711131719);
    long long ans = 0;
    for (int d = 1; d <= n; d++)
    {
        ans += 1LL * d * (sum_phi[n / d] - sum_phi[1]);
    }
    cout << ans << "\n";
    
    return 0;
}