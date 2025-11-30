#include <iostream>
using namespace std;
int main()
{
	int n, m;
	cin >> n >> m;
	int a = min(n, m);
	int b = max(n, m);
	if (a == 1)
		cout << 1 << endl;
	else if (a == 2)
	{
		if (b == 2||b==3)
			cout << 2 << endl;
	    else 
		{
		 long long res = (b / 4) * 4;
		  long long rem = b % 4;
		  res += min(2 * (rem + 1), 4LL);
		   cout << res << endl;
	}
	}
	else 
	{
		cout << n * m << endl;
	}
		
	
	return 0;
}