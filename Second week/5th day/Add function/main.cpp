#include <iostream>
using namespace std;

class parent {
public:
    virtual int add(int x, int y) {
        return x + y;
    }
};

class child : public parent {
public:
    int add(int x, int y, int z) {
        return parent::add(x, y) + z;
    }
};

int main() {
    parent p1;
    child c1;

    cout << "Parent function: " << p1.add(5, 12) << endl;
    cout << "Child function: " << c1.add(5, 12, 7) << endl;

    return 0;
}
