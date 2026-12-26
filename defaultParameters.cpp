#include <iostream>
using namespace std;

int MySum(int , int , int  =0, int  =0);
int main()
{
	cout << MySum(20, 30) << endl;
	cout << MySum(20, 30,40) << endl;
	cout << MySum(20, 30,40,50) << endl;
	
}

int MySum(int a, int b, int c , int d )
{
	return (a + b + c + d);
}
