
#include <vector>
#include <iostream>
using namespace std;
int main()
{
// std::vector<T> vector_name;
vector <double> vNumbers = {10,20,30,40,50};

cout << "Numbers Vector = ";
// ranged loop
for (double &Number : vNumbers) {
cout << Number << " ";
}
cout << endl;
return 0;
}