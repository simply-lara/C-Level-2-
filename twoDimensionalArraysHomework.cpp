#include<iostream>
#include<cstdio>
int main(){

    int x[10][10];
	
	for(int i =0;i<10;i++){
		for(int j =0;j<10;j++){
			x[i][j]=((i+1)*(j+1));
			
		}

	}
	
	
	for(int i =0;i<10;i++){
		for(int j =0;j<10;j++){
		
			printf("%02d",x[i][j]);
			printf(" ");
		}
		printf("\n");
	}
	
	
    return 0;

}
