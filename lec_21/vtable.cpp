#include <iostream>
#include <cstring>
using namespace std;

class Shape{
  protected:
    double width_, height_;
  public:
    Shape(double a, double b) { width_ = a; height_ = b; }
    virtual double area(){ return 0; }
    virtual ~Shape(){}
};
class Rectangle : public Shape{ public: Rectangle(double a, double b):Shape(a,b){} double area(){ return width_*height_; } };
class Triangle  : public Shape{ public: Triangle(double a, double b):Shape(a,b){}  double area(){ return width_*height_/2; } };

void *vptr_of(const Shape *s){ void *v; memcpy(&v, s, sizeof v); return v; }

int main(){
    Rectangle r1(3,5), r2(1,2);
    Triangle t1(4,5);
    Shape *p = new Rectangle(2,2);
    cout << "sizeof(Shape) = " << sizeof(Shape) << "  (two doubles = 16, plus the vptr)" << endl;
    cout << "vptr of r1 (stack)     " << vptr_of(&r1) << endl;
    cout << "vptr of r2 (stack)     " << vptr_of(&r2) << endl;
    cout << "vptr of *p (heap)      " << vptr_of(p) << endl;
    cout << "vptr of t1 (Triangle)  " << vptr_of(&t1) << endl;
    cout << "&r1 " << &r1 << "   p " << (void*)p << "   code of main " << (void*)main << endl;
    delete p;
    return 0;
}
