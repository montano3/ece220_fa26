#include <iostream>
#include <cmath>
using namespace std;

class vector {
  protected:
	double angle_, length_;
  public:
	vector(double a, double l) { angle_ = a; length_ = l; }
	vector() { angle_ = 0.0; length_ = 0.0; }
	double getAngle() const { return angle_; }
	double getLength() const { return length_; }

	vector add(const vector &b) const { return *this + b; }

	vector operator +(const vector &b) const {
		vector c;
		double ax = length_*cos(angle_);
		double bx = b.length_*cos(b.angle_);
		double ay = length_*sin(angle_);
		double by = b.length_*sin(b.angle_);
		double cx = ax+bx;
		double cy = ay+by;
		c.length_ = sqrt(cx*cx+cy*cy);
		c.angle_ = acos(cx/c.length_);
		return c;
	}
};

int main(){
	vector a(1.5,2);
	vector b(2.6,3);

	//before operator overload
	vector c = a.add(b);
	cout << "a.add(b): length " << c.getLength() << ", angle " << c.getAngle() << endl;

	//after operator overload
	vector d = a + b;
	cout << "a + b:    length " << d.getLength() << ", angle " << d.getAngle() << endl;
	return 0;
}
