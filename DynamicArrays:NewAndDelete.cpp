#include<iostream>
using namespace std;
int main() {
	

int *ptrX;
ptrX = new int;
cout << "Enter total number of students: ";
cin >>*ptrX;

float * ptr;
// memory allocation of num number of floats
ptr = new float[*ptrX];
cout << "Enter grades of students." << endl;
for (int i = 0; i <*ptrX; i++) {
cout << "Student" << i + 1 << ": ";
cin >> *(ptr + i);
}
cout << "\nDisplaying grades of students." << endl;
for (int i = 0; i <*ptrX; i++) {
cout << "Student" << i + 1 << ": " << *(ptr + i) << endl;
}
// ptr memory is released
delete[] ptr;
delete ptrX;
return 0;
}