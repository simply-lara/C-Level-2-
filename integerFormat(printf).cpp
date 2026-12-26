#include<iostream>
#include<cstdio>
using namespace std;

int main(){

    int page=1 , allPage=10;
	
	printf("you in page : %d\n",page);
	printf("all page is %d and you in page %d .\n",allPage,page);
	printf("the sum of all page is %d +%d = %d\n",page,allPage, page+allPage);
	
	printf("the number in digit is = %0*d \n",2,page);
	printf("the number in digit is = %0*d \n" ,3,page);
	printf("the number in digit is = %0*d \n",4,page);
	printf("the number in digit is = %0*d \n" ,5,page);
	
	
	
	
    return 0;

}
