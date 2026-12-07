#include <iostream>
using namespace std;

void swap_val(int x, int y){ int temp = x; x = y; y = temp; }
void swap_ptr(int *x, int *y){ int temp = *x; *x = *y; *y = temp; }
void swap_ref(int &x, int &y){ int temp = x; x = y; y = temp; }

void show_val(int x){ cout << "  in show_val: &x = " << &x << endl; }
void show_ref(int &x){ cout << "  in show_ref: &x = " << &x << endl; }

int main(){
    int a = 1, b = 2;
    swap_val(a, b);   cout << "after swap_val: a=" << a << " b=" << b << endl;
    swap_ptr(&a, &b); cout << "after swap_ptr: a=" << a << " b=" << b << endl;
    swap_ref(a, b);   cout << "after swap_ref: a=" << a << " b=" << b << endl;

    cout << "&a = " << &a << endl;
    show_val(a);
    show_ref(a);
    return 0;
}
