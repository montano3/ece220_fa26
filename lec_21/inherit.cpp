#include <iostream>
#include <cmath>
using namespace std;

class vector {
  public:
    vector(double a, double l) { angle_ = a; length_ = l; }
    vector() { angle_ = 0.0; length_ = 0.0; cout << "vector default ctor" << endl; }
    ~vector() { cout << "vector dtor" << endl; }
    vector &operator=(const vector &b) { cout << "vector::operator=" << endl; angle_ = b.angle_; length_ = b.length_; return *this; }
    double getLength() const { return length_; }
    vector operator+(const vector &b) {      // stand-in: same direction only
        vector c; c.length_ = length_ + b.length_; c.angle_ = angle_; return c;
    }
  protected:
    double angle_, length_;
};

class orthovector : public vector {
  protected:
    int d_; //direction can be 0,1,2,3, indicating r, l, u, d
  public:
    orthovector(int dir, double l){
        const double halfPI = 1.507963268;
        d_ = dir;
        angle_ = dir*halfPI;
        length_ = l;
        cout << "orthovector ctor" << endl;
    }
    orthovector() {d_ = 0; angle_ = 0.0; length_ = 0.0;}
    ~orthovector() { cout << "orthovector dtor" << endl; }
    double hypotenuse(const orthovector &b){
        if((d_+b.d_)%2 == 0) return length_ + b.length_;
        return (sqrt(length_*length_ + b.length_*b.length_));
    }
};

int main(){
    orthovector f(0,3);                    // base default ctor runs first
    orthovector h(1,4);
    cout << "hypotenuse " << f.hypotenuse(h) << endl;
    cout << "inherited getLength: " << f.getLength() << endl;

    vector s = f + h;                      // operator+ is inherited
    cout << "f + h length " << s.getLength() << endl;

    f = h;                                 // orthovector's own implicit operator= calls vector's
    cout << "sizeof(vector) = " << sizeof(vector) << ", sizeof(orthovector) = " << sizeof(orthovector) << endl;
    // cout << f.angle_;                   // error: protected within this context

    return 0;                              // dtors: derived first, then base
}
