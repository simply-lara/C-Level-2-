#include<iostream>
using namespace std ;
void PrintNumber(){
	
	
	static int num =1;
	cout << num << endl;
	num++;
}
int main(){


PrintNumber();
PrintNumber();
PrintNumber();

    
    return 0;

}
