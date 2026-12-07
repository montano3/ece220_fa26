#include <iostream>
using namespace std;

class Rectangle{
	int width_, height_;	// private: the default access in a class
  public:
	Rectangle();
	Rectangle(int, int);
	~Rectangle() { cout << "destructor called" << endl; }
	int area() const {return width_*height_;}
};

Rectangle::Rectangle(){
	//set both width_ and height_ to 0
	width_ = 0;
	height_ = 0;
}

Rectangle::Rectangle(int w, int h){
	//set width_ to w and height_ to h
	width_ = w;
	height_ = h;
}

int main(){
	Rectangle rect1(3,4);
	Rectangle rect2;
	//print rect1's area
	cout << rect1.area() << endl;
	//print rect2's area
	cout << rect2.area() << endl;

	/* accessing objects through pointers */
	Rectangle *r_ptr1 = &rect1;
	//print rect1's area through r_ptr1
	cout << (*r_ptr1).area() << endl;

	Rectangle *r_ptr2 = new Rectangle(5,6);
	//print area of rectangle pointed to by r_ptr2
	cout << r_ptr2->area() << endl;

	Rectangle *r_ptr3 =
		new Rectangle[2]{Rectangle(),Rectangle(2,4)};
	//print area of the 2 rectangles in the array
	cout << r_ptr3[0].area() << endl;
	cout << r_ptr3[1].area() << endl;
	

	//deallocate memory
	delete r_ptr2;
	delete [] r_ptr3;

	return 0;
}
