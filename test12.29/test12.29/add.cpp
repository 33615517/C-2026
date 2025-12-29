#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;
#include<string>
int main()
{
    int n;
    cin >> n;
    getchar();
    while (n--)
    {
        string s;
        getline(cin, s);
        int len = s.size();
        if (len < 6)
        {
            cout << "Your password is tai duan le." << endl;
            continue;
        }
        int a = 0, b = 0, c = 0;
        for (int i = 0; i < len; i++)
        {
            char p = s[i];
            if (p >= '0' && p <= '9')
                a++;
            else if ((p >= 'a' && p <= 'z') || (p >= 'A' && p <= 'Z'))
                b++;
            else if (p != '.')
            {
                c++;
                break;
            }
        }
        if (c != 0)
            cout << "Your password is tai luan le." << endl;
        else
        {
            if (a == 0)
            {
                cout << "Your password needs shu zi." << endl;
            }
            else if (b == 0)
            {
                cout << "Your password needs zi mu." << endl;
            }
            else
                cout << "Your password is wan mei." << endl;
        }

    }
    return 0;
}