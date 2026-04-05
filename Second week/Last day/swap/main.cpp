#include <iostream>
using namespace std;

template <class t>
void Swap(t& x, t& y) {
    t z = x;
    x = y;
    y = z;
}

int main() {
    int x = 50;
    int y = 10;

    cout << "Before swap: x = " << x << ", y = " << y << endl;
    Swap(x, y);
    cout << "After swap:  x = " << x << ", y = " << y << endl;

    float a = 25.64;
    float b = 12.365;

    cout << "\nBefore swap: a = " << a << ", b = " << b << endl;
    Swap(a, b);
    cout << "After swap:  a = " << a << ", b = " << b << endl;

    return 0;
}
