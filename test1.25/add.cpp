#include <bits/stdc++.h> 
using namespace std;
int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    cin >> s;
    int n = s.size();
    s = " " + s;
    deque<int>q;
    for (int i = 1; i <= n; i++)
        if (s[i] == '1')q.emplace_back(i);
    vector<bool>vis(n + 1);
    vector<int>stk;
    for (int i = 1; i <= n; i++)
    {
        if (q.empty())break;
        if (s[i] == '0')
        {
            while (stk.size() && s[stk.back()] == '1' && q.size())
            {
                vis[stk.back()] = true;
                stk.pop_back();
                s[q.back()] = '2';
                q.pop_back();
            }
        }
        else
        {
            stk.emplace_back(i);
            if (s[i] == '1')
                q.pop_front();
        }
    }
    for (int i = 1; i <= n; i++) {
        if (vis[i]) continue;
        cout<< s[i];
    }

    return 0;
}