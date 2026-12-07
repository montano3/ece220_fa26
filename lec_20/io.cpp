#include <iostream>
using namespace std;

int main(){
	char name[20];
	cout << "Enter your name: ";
	//cin >> name;
	cin.getline(name, sizeof(name));
	// scanf("%s", name);
	cout << "Your name is: " << name << endl;
	return 0;
}
