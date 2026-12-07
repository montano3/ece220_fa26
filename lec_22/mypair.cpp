#include <iostream>
using namespace std;

template <typename T>
class mypair {
    T a, b;
  public:
    mypair (T first, T second)
    {a=first; b=second;}
    T getmin ();
};

template <typename T>
T mypair<T>::getmin () {
    T retval = a<b?a:b;
    return retval;
}

int main () {
    mypair <int> myobject (100, 75);
    cout << myobject.getmin() << endl;
    // cout << myobject.getmax() << endl;   // no member named 'getmax'; did you mean 'getmin'?
    mypair <double> d (2.5, 1.5);
    cout << d.getmin() << endl;
    return 0;
}
