
#include<iostream>

#include <cstdlib>

#include<cctype>
using namespace std;
struct ConterChar{
	short Cupper =0;
    short Clower =0;
	short Cpanct=0;
	
};
string EntreText(string masage){
	string Text  =" ";

	do{
		cout << masage<<endl;
		cin>>Text;
	}while(Text==" ");
	return Text;
}
void ConterCharPasword(ConterChar &Conter ,string& pasword){
	

	for(short c =0; c < pasword. length();c++){
	  	 if(isupper(pasword.at(c)))
		   Conter.Cupper++;
		 if(islower(pasword.at(c)))
		   Conter.Clower++;
		 if(ispunct(pasword.at(c)))
		   Conter.Cpanct++;
		
		  
	  }
	  
}
bool IsNewPasword(string& pasword){
	ConterChar Conter;
	 ConterCharPasword(Conter,pasword);
	  if(Conter.Cupper>0){
	  	if(Conter.Clower>0){
		  	if(Conter.Cpanct>0){
			  	if(pasword.length()> 8){
				  	return 1;
				  }	else{
				  	cout << "You must enter more than eight digit."<<"\n";
				  
				  	return 0;
				  }		  	
			  }else{
			  	cout << "You must include at least one special character, such as &$@!?"<<endl;
				  return 0;
			  }
		  }else{
		  	cout<<"You must type at least 1smal letters."<<"\n";
			  return 0;
		  }
	  }else{
	  	cout <<"You must include at least 1 big letters."<<endl;
		  return 0;
	  }
			  	
		
}
string EntryPasword(){
	

	string pasword = " ";

	do{
		
		pasword = EntreText("pless Entre new pasword");
	}while(IsNewPasword(pasword)==0);
	
	return pasword;
		
	
}
int main(){
	

	string newPasword = EntryPasword();
	cout << newPasword <<endl;
	
}