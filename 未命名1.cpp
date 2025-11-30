#include<iostream>
using namespace std;
int arr[]={0,1,0,-1};
int brr[]={1,0,-1,0};
int app[n][n];
int main()
{ 
     int n;
	 cin>>n;
	 int x=1,y=1;
	 int pos=0;
	 int cnt=1;
	 while(cnt<=n*n)
	 {
	 	app[x][y]=cnt;
	 	int a=x+arr[pos];
	 	int b=y+brr[pos];
	 	if(a>n||a<1||b>n||b<1||app[a][b]!=0)
	 	{
	 		pos=(pos+1)%4;
	 		 a=x+arr[pos];
	 	       b=y+brr[pos];
	 	}
	 	cnt++;
	 }	
	 for(int i=1;i<=n;i++)
	 {
	 	for(int j=1;j<=n;j++)
	 	{
	 		printf("%3d",app[i][j]);
	 	}
	 	printf("\n");
	 }
	return 0;
} 
