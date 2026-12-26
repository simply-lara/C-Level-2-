#include<iostream>
using namespace std;

int a(int, int);
int add();

void printResult()
{

  cout << "Result = " << add() << endl;

}

int add()
{
  
   return a(2, 3) + 5;

}

int main()
{
    
    printResult();
    
    return 0;
}

int a(int a, int b)
{

  return a + b;

}

