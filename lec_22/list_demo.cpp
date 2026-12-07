#include <iostream>
#include <list>
#include <vector>
#include <iterator>
using namespace std;

int main(){
    //Create a list containing floats
    list<float> l {2.1, 3.2, 4.5, 3.2, 5.6, 5.6};
    //Remove adjacent duplicate elements of list
    l.unique();
    //Remove all elements of list with the value 4.5
    l.remove(4.5);
    for(auto it=l.begin(); it!=l.end(); it++){
        cout<<*it<<endl;}

    // the same loop works for a vector and for a list
    vector<int> v {1,2,3};
    list<int> li {1,2,3};
    cout << "vector:"; for(vector<int>::iterator it = v.begin(); it != v.end(); it++) cout << " " << *it; cout << endl;
    cout << "list:  "; for(list<int>::iterator it = li.begin(); it != li.end(); it++) cout << " " << *it; cout << endl;
    cout << "range-for:"; for(auto x : li) cout << " " << x; cout << endl;
    cout << v[1] << endl;
    // cout << li[1] << endl;     // no match for 'operator[]' (a list has no index)
    return 0;
}
