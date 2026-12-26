#include<iostream>
using namespace std;
void printNumberFromTo(int from , int to){
	if(from <= to){
		cout << from << endl;
		printNumberFromTo(from+1,to);
	}
}
void printNumberToFrom(int to , int from){
	if(from<=to){
		cout << to << "\n";
	printNumberToFrom(to-1,from);
		
	}
}

int NumberPower(int num , int power){
	

	if(power == 0){
		return 1;
	}
	else{
	 return (num*NumberPower(num,power-1));
	}

	
	
}

int main(){

  //printNumberFromTo(1,5);
	cout <<endl;
  //printNumberToFrom(5,1);
	cout << endl;
	
	cout<<NumberPower(2,0)<<endl;
    return 0;

}
