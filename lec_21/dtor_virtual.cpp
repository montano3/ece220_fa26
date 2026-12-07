#include <iostream>
using namespace std;

class Base { public: ~Base(){ cout << "Base dtor" << endl; } };
class Derived : public Base {
    int *buf_;
  public:
    Derived(){ buf_ = new int[10]; }
    ~Derived(){ cout << "Derived dtor" << endl; delete [] buf_; }
};

int main(){
    Base *p = new Derived;
    delete p;                     // only ~Base runs: buf_ leaks
    return 0;
}
