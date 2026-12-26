#include<iostream>
#include<vector>
using namespace std;
int main(){

    vector <int> num ={1,2,3};
	try{
		cout << num.at(2);
	}
catch(...){
cout << "go out !!!you brokin the app "<<endl;
	}
    return 0;

}
