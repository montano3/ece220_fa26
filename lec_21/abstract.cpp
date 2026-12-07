#include <iostream>
using namespace std;

class Shape{ //Shape is an abstract class
  protected:
    double width_, height_;
  public:
    Shape(double a, double b) { width_ = a; height_ = b; }
    virtual double area()=0; //pure virtual function
};

class Rectangle : public Shape{
  public:
    Rectangle(double a, double b) : Shape(a,b){}
    double area() { return width_*height_; }
};

class Bad : public Shape{        // does not define area(): also abstract
  public:
    Bad(double a, double b) : Shape(a,b){}
};

int main(){
    // Shape shape1(2,4);   // cannot declare variable 'shape1' to be of abstract type 'Shape'
    // Bad b(1,2);          // cannot declare variable 'b' to be of abstract type 'Bad'
    Shape *p_shape1;        // this is allowed
    Rectangle r(3,5);
    p_shape1 = &r;
    cout << p_shape1->area() << endl;
    return 0;
}
