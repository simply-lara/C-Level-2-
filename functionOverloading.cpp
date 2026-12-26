#include<iostream>
using namespace std;

int MySum(int a, int b)
{
	return (a + b);

}

int MySum(int a, int b, int c)
{
	return (a + b + c);
}

double MySum(double a, double b)
{
	return (a + b);
}

double MySum(float a,float b)
{
	return (a + b );
}

int main()
{
	

	cout << MySum(20, 20) << endl;
	cout << MySum(20 , 3 ,10) << endl;
	cout << MySum(12, 3) << endl;
	cout << MySum(2.5f,1.5f) << endl;
	
	
	}