#include<iostream>
#include<limits>
using namespace std;


int ReadNumber(int number){
	
		while(cin.fail()){
		
		cin.clear()	;
		
		cin.ignore(std :: numeric_limits < std :: streamsize > :: max(), '\n');
		
		cout << "Invalid number! Please enter a valid own:"<< "\n";
		cin >>number;
		
	}
	
	return number;
	
	
}
int main(){

    int number=0;
	cout << "Enter an number: ";
	cin >> number;

	cout << "your number is ="<<ReadNumber(number)<<"\n";
    return 0;

}
