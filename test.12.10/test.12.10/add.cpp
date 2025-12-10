#include<iostream>
#include<set>
#include<string>
using namespace std;
typedef long long ll;
const int INF = 1e7 + 10;
int main()
{
    int n;
    cin >> n;
    set<ll>arr;
    arr.insert(-INF); arr.insert(INF);
    while (n--)
    {
        ll op, y;
        cin >> op;
        if (op == 1)
        {
            cin >> y;
            if (arr.count(y))
            {
                cout << "Already Exist" << endl;
            }
            else
            {
                arr.insert(y);
            }

        }
        else
        {
            cin >> y;
            if (arr.empty())
            {
                cout << "Empty" << endl;
            }
            else
            {
                if (arr.count(y))
                {
                    cout << y << endl;
                    arr.erase(y);
                }
                else
                {
                    auto it = arr.lower_bound(y);
                    auto tmp = it;
                    tmp--;
                    if (*it - y > y - *tmp)
                        cout << *tmp << endl;
                    else
                        cout << *it << endl;
                }
            }
        }
    }
    return 0;
}