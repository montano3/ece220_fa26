#include <iostream>
using namespace std;

int getmin(int a, int b){
	return (a<b)?a:b;
}

double getmin(double a, double b){
	return (a<b)?a:b;
}

int main(){
	cout << "getmin(3, 4)     = " << getmin(3, 4) << endl;
	cout << "getmin(2.5, 1.5) = " << getmin(2.5, 1.5) << endl;
	cout << "getmin(3, 4.5) = " << getmin(3, 4.5) << endl;	// error: call of overloaded 'getmin(int, double)' is ambiguous
	return 0;
}
