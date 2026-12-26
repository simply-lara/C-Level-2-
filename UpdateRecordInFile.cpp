#include<iostream>
#include<vector>
#include<fstream>
#include<string>
using namespace std;
void loadDataFromFileToVector(string FileName,vector <string>& VDataFile){
	fstream MyFile;
	MyFile.open(FileName,ios::in);
	
	if(MyFile.is_open()){
		
	   string line;
		while(getline(MyFile,line)){
			VDataFile.push_back(line);
		}
	}
	MyFile.close();
	
}
void loadDataFromVectorToFile(string FileName,vector <string> &VDataFile){
	fstream MyFile;
  MyFile.open(FileName,ios::out);
  if(MyFile.is_open()){
  	for(string &line: VDataFile){
		if(line!=""){
			MyFile<<line<<endl;
		}
	}
  }
	
	MyFile.close();
}
void UpdataRecordFromFile(string FileName,string Record,string updatatTo){
	
	
	vector <string> VDataFile;
  loadDataFromFileToVector(FileName, VDataFile);
 

		for(string &line:VDataFile){
			if(line == Record){
				 line = updatatTo;
			}
		}
		loadDataFromVectorToFile(FileName,VDataFile);
	
}
void PrintFile(string FileName){
	fstream MyFile;
	MyFile.open(FileName,ios::in);
	if(MyFile.is_open()){
		
	
		string line;
	 while(getline(MyFile,line)){
	 	cout << line<<endl;
	 }

	}
	MyFile.close();
}
int main(){


  cout <<"befor delet :"<<endl;
    PrintFile("MyFile.txt");
	UpdataRecordFromFile ("MyFile.txt","Hi, this is the first line","Hi, this is the second line");
	cout << "after delet:"<<endl;
	PrintFile("MyFile.txt");
	
    return 0;

}
