
#include<iostream>
#include<vector>
using namespace std;

struct stEmployee
{
string FirstName;
string LastName;
float Salary;
};

void ReadEmployee(vector <stEmployee> &vEmployee){
	char YN = 'y';
	stEmployee tembEmployee;
	while(YN=='y'||YN == 'Y'){
		cout << "Pless Entery Frist Name = "<<endl;
		cin >> tembEmployee. FirstName;
		cout << "Pless Entery Last Name ="<<"\n";
		cin >> tembEmployee.LastName;
		cout << "Pless Entery Salary ="<<"\n";
		cin >> tembEmployee. Salary;
		vEmployee.push_back(tembEmployee);
		cout <<"do you want contnuo y/n?"<<endl;
		cin >>YN;
}
	
}

void PrintEmployee(vector <stEmployee> & vEmployee){
	
	for(stEmployee &Employee: vEmployee){
		
	   cout <<"\n";
		cout<<"you first name is :" <<Employee. FirstName<<endl;
		cout<<"you last name is :" <<Employee. LastName <<endl;
		cout<<"you salary is :" <<Employee. Salary <<endl;
		cout <<"\n";
		
		
	}
}
	


int main(){

vector <stEmployee> vEmployee;

ReadEmployee(vEmployee);
PrintEmployee(vEmployee);

    
    return 0;

}
