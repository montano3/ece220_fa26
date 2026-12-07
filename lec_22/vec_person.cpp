#include <iostream>
#include <cstring>
#include <vector>
using namespace std;

class Person{
    char *name; int id;
  public:
    Person(const char *_name, int _id){ name = new char[strlen(_name)+1]; strcpy(name,_name); id=_id; }
    ~Person(){ delete []name; }
};

int main(){
    vector<Person> v;
    v.push_back(Person("Alice", 1));
    cout << "pushed" << endl;
    return 0;
}
