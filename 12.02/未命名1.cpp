#include<bits/stdc++.h>
#include<bits/stdc++.h>
using namespace std;
const int N=110;
int arr[N][N];
int main()
{
    int n;
    cin>>n;
    int t;cin>>t;
    int pp=t;
    while(t--)
    {
        int x1,y1,x2,y2;cin>>x1>>y1>>x2>>y2;
        arr[x1][y1]++;
        arr[x1][y2+1]--;
        arr[x2+1][y1]--;
        arr[x2+1][y2+1]++;
    }
    int num=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            arr[i][j]=arr[i-1][j]+arr[i][j-1]-arr[i-1][j-1]+arr[i][j];
            if(arr[i][j]>=2)num++;
        }
    }
    if(num>n*n)num=n*n;
    cout<<num<<endl;
    return 0;
}