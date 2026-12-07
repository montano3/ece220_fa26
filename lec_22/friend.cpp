#include <iostream>
using namespace std;

class Vault;
class Thief { public: int steal(const Vault &v); };

class Vault {
    int gold_;
    friend class Thief;                      // Thief may touch Vault's private members
    friend void audit(const Vault &v);       // so may this function
  public:
    Vault(int g) { gold_ = g; }
};

int Thief::steal(const Vault &v){ return v.gold_; }
void audit(const Vault &v){ cout << "audit sees " << v.gold_ << endl; }

int main(){
    Vault v(100);
    Thief t;
    cout << t.steal(v) << endl;
    audit(v);
    cout << v.gold_ << endl;
    return 0;
}
