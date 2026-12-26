#include<iostream>
#include<fstream>
using namespace std;
void ReadFile(string nameFile){
	fstream myFile;
	myFile.open(nameFile,ios::in);
	if(myFile.is_open()){
		string line;
	
		while(getline(myFile,line)){
			cout << line <<endl;
		}
		myFile.close();
	}
}
int main(){

ReadFile("MyNewFile.txt");

    
    return 0;

}
