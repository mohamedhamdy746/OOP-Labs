#include <iostream>

using namespace std;

class fraction{

public :
    int nume;
    int dume;
    fraction(int _nume = 0 , int _dume = 0 ){
        nume = _nume;
        dume = _dume;
    }
    /* int getNume(){
        return nume;
    }
    int getDume(){
        return dume;
    }*/
};
fraction add(fraction f1 , fraction f2);
int gcd(int a , int b);

int main()
{
    fraction f1(3,2);
    fraction f2(3,2);
    fraction res;
    res = add(f1,f2);
    float result = res.nume/res.dume;

    cout << "The summation of the two fractions equals = " << res.nume << "/"  << res.dume << endl;
    cout << "The summation of the two in numbers equals = " << result << endl;

    return 0;
}
 fraction add(fraction f1 , fraction f2){
    fraction res;
    res.nume = f1.nume*f2.dume + f2.nume*f1.dume;
    res.dume = f1.dume*f2.dume;
    int g = gcd(res.nume , res.dume);

    res.nume/=g;
    res.dume/=g;
    return res;
 }

 int gcd(int a , int b){
    if (b==0)
        return a;
    else
        return gcd(b , a%b);
 }
