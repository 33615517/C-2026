#include <iostream>
using namespace std;
int main ()
{
    int arr[] = {1,2,3,4,5};
    memset(arr, 0, sizeof(arr));
    // 确保for循环结构完整，大括号配对
    for(auto e : arr) {
        cout << e << " ";
    }
    cout << endl;
    return 0;
}

