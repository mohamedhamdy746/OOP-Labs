#include <iostream>
using namespace std;

class fraction {
    int nume;
    int dume;
    int gcd(int a , int b){
        if (b==0)
            return a;
        else
            return gcd(b , a%b);
    }
    void reduce() {
        int g = gcd(nume, dume);
        if (g != 0) {
            nume /= g;
            dume /= g;
        }
        if (dume < 0) {
            nume = -nume;
            dume = -dume;
        }
    }

public:
    fraction(int _nume = 0, int _dume = 1) {
        if (_dume == 0) {
            cout << "Denominator cannot be zero — setting to 1" << endl;
            _dume = 1;
        }
        nume = _nume;
        dume = _dume;
        reduce();
    }

    int getNum(){
         return nume;
        }
    int getDen() {
        return dume;
        }

    void print() {
        cout << nume << "/" << dume << endl;
    }

    fraction operator+(const fraction &f) const {
        fraction res;
        res.nume = nume * f.dume + dume * f.nume;
        res.dume = dume * f.dume;
        res.reduce();
        return res;
    }

    fraction operator+(int x) const {
        fraction res(nume + x * dume, dume);
        res.reduce();
        return res;
    }

    friend fraction operator+(int x, const fraction &f) {
        return f + x; // reuse logic
    }

    bool operator==(const fraction &f) const {
        return nume == f.nume && dume == f.dume;
    }

    bool operator!=(const fraction &f) const {
        return !(*this == f);
    }

    fraction &operator++() {
        nume += dume;
        reduce();
        return *this;
    }

    fraction operator++(int) {
        fraction temp = *this;
        nume += dume;
        reduce();
        return temp;
    }

    explicit operator float() const {
        return static_cast<float>(nume) / dume;
    }
};

int main() {
    fraction f1(3, 2);
    fraction f2(3, 2);
    cout << "f1 = ";
    f1.print();
    cout << "f2 = ";
    f2.print();

    fraction res = f1 + f2;
    cout << "f1 + f2 = ";
    res.print();

    cout << "f1 + 2 = ";
    (f1 + 2).print();

    cout << "2 + f1 = ";
    (2 + f1).print();

    cout << boolalpha;
    cout << "(f1 == f2): " << (f1 == f2) << endl;
    cout << "(f1 != f2): " << (f1 != f2) << endl;

    cout << "++f1 = ";
    (++f1).print();

    cout << "f1++ (postfix, before increment) = ";
    (f1++).print();

    cout << "f1 after f1++ = ";
    f1.print();

    float val = static_cast<float>(f1);
    cout << "f1 as float = " << val << endl;

    return 0;
}


