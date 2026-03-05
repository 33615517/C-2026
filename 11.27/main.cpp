<<<<<<< HEAD
#include <iostream>
using namespace std;

int main()
 {
    int M, N;
    cin >> M >> N;
    int K = 3 * M - N;
    if (K < 0 || K % 2 != 0)
	 {
        return 0;
    }
    int K = K / 2;
    for (int x = 1; 7 * x <= K - 4; ++x) 
	{
        int temp = K - 7 * x;
        if (temp % 4 != 0) {
            continue;
        }
        int y = temp / 4;
        int z = N - x - y;
        if (z >= 1 && z % 3 == 0) 
		{
            cout << x << "," << y << "," << z << endl;
        }
    }
    
    return 0;
}
=======
#include <iostream>
using namespace std;

int main()
 {
    int M, N;
    cin >> M >> N;
    int K = 3 * M - N;
    if (K < 0 || K % 2 != 0)
	 {
        return 0;
    }
    int K = K / 2;
    for (int x = 1; 7 * x <= K - 4; ++x) 
	{
        int temp = K - 7 * x;
        if (temp % 4 != 0) {
            continue;
        }
        int y = temp / 4;
        int z = N - x - y;
        if (z >= 1 && z % 3 == 0) 
		{
            cout << x << "," << y << "," << z << endl;
        }
    }
    
    return 0;
}
>>>>>>> 5521c113fb9e4e7bbb3db182bc19699354c703fd
