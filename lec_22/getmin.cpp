#include <iostream>
using namespace std;

template <typename T>
T getmin(T a, T b){
    return (a<b)?a:b;
}

int main(){
    cout << getmin(5,7) << endl;
    cout << getmin(1.5,2.7) << endl;
    // cout << getmin(3, 4.5) << endl;   // no matching function ... deduced conflicting types for parameter 'T'
    return 0;
}
