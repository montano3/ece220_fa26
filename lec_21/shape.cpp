#include <iostream>
using namespace std;

//base class
class Shape{
  protected:
    double width_, height_;
  public:
    Shape() {width_ = 0; height_ = 0;}
    Shape(double a, double b) { width_ = a; height_ = b; }
    virtual double area() { cout << "Base class area unknown" << endl;
                    return 0; }
};

//derived classes
class Rectangle : public Shape{
  public:
    Rectangle(double a, double b) : Shape(a,b){}
    double area() {
	cout << "Rectangle object area is " << (width_ * height_) << endl;
        return 0;
    }
};

class Triangle : public Shape{
  public:
    Triangle(double a, double b) : Shape(a,b){}
    double area() {
	cout << "Triangle object area is " << (width_ * height_ / 2) << endl;
        return 0;
    }
};

int main(){
    Rectangle rec(3,5);
    Triangle tri(4,5);
    rec.area();
    tri.area();

    Shape *ptr;
    ptr = &rec;
    ptr->area();
    ptr = &tri;
    ptr->area();
    return 0;
}
