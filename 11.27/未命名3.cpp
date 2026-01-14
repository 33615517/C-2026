#include <iostream>
using namespace std; 
#include <iomanip>
int main() 
{
 int n = 123;
 
 cout << "ÓÒ¶ÔÆë: " << setw(10) << right << n << endl;
 cout << "×ó¶ÔÆë: " << setw(10) << left << n << endl;
 return 0;
}

