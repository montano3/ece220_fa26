#include <iostream>
#include <cstring>
using namespace std;

class Person{
    char *name;
    int id;
  public:
    Person(){ name = NULL; id = 0; }
    Person(const char *_name, int _id);
    Person(const Person &p);
    void ShowData();
    Person Person::operator=(const Person &p);
    ~Person();
};

Person::Person(const char *_name, int _id){
    name = new char[strlen(_name)+1];
    strcpy(this->name, _name);
    this->id = _id;
}

Person::~Person(){
    cout << "~Person frees " << (void*)name << endl;
    delete []name;
}

void Person::ShowData(){ cout << name << " " << id << endl; }

Person::Person(const Person &p){
    this->name = new char[strlen(p.name)+1];
    strcpy(this->name, p.name);
    this->id = p.id;
}
Person Person::operator=(const Person &p){
}


int main(){
    Person p1("Alice", 20);
    Person p2(p1);
    p1.ShowData();
    p2.ShowData();

    Person p3("Bob", 7);
    p3 = p1;            // copy assignment, not a constructor call
    // p1 = p1;            // self-assignment must be safe
    return 0;
}
