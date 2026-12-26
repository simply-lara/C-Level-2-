#include<iostream>
#include<vector>
using namespace std;
void ReadNumber(vector<int> &vNumber){
	char YN ='y';
   int num;
	
do{
	
	

cout<<"Pleas Entery Number"<<endl;

        cin>>num;
		 vNumber.push_back(num);
		
		cout <<"do you want add number?1=yas,0=no"<<"\n";
		cin >>YN;
	}while(YN=='y'||YN=='Y');
	
}
void PrintNumber(vector<int> &vNumber){
	for(int &numbers:vNumber){
		
		cout <<"the numberis :"<<numbers;
		cout << endl;
	}
	
}
int main(){

 vector <int> vNumber ;
 ReadNumber(vNumber);
 PrintNumber(vNumber);
    return 0;

}
