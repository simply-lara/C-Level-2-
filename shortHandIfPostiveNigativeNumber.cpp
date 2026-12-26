#include<iostream>
#include"inputOpLib"
using namespace std;
int main(){

    int Number = inputOpLib::ReadNumber();
	string Result =" ";
	
	Result =(Number<0)? "Is Nigative" : "Is Positive ";
 
 cout<<Result<<endl;
    return 0;
	

}
