#include <iostream>
using namespace std;
int dx[4] = { 0, 1, 1, -1 };
int dy[4] = { 1, -1, 0, 1 };
int arr[1001][1001] = { 0 };
int main()
{
    int n;
    cin >> n;
    int x = 0, y = 1;
    int p = 1;
    int i = 2;
    arr[0][0] = 1;
    while (i <= n * n) 
    {
        arr[x][y] = i++;
        if (i < n * n / 2+n/2)
        {
            if (p == 0)
            {
                p = 1;
            }
            else if (p == 2)
            {
                p = 3;
            }
        }
        else
        {
            if (p == 0)
            {
                p = 3;
            }
            else if (p == 2)
            {
                p = 1;
            }
        }
        int nx = x + dx[p];
        int ny = y + dy[p];
        if (nx < 0 || nx >= n || ny < 0 || ny >= n) 
        {
            if (nx >= n)
            {
                p = 0;
            }
            else if (ny < 0)
            {
                p = 2;
            }
            else if (ny >= n)
            {
                p = 2;
            }
            else if (nx < 0)
            {
                p = 0;
            }
            nx = x + dx[p];
            ny = y + dy[p];
        }
        x = nx;
        y = ny;
    }

    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < n; j++) 
        {
            cout << arr[i][j] << " ";
        }
        cout << '\n';
    }

    return 0;
}