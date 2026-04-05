#include <iostream>

using namespace std;

int main()
{
    int sum =0;
    int x;
    cout << "Enter Five Numbers"<< endl;
    for ( int i = 0 ; i < 5 ; i++){
        cin >> x;
        sum += x;
    }
    cout << "The summation of your five numbers equals " << sum << endl;

    cout << "\n----------------------\n";
    int fact = 1;
    int y;
    cout << "Enter a number to get a factorial"<< endl;
    cin >> y;
    for ( int i = 1 ; i <=y  ; i++){
            fact*=i;
    }
    cout << "The factorial of your number equals " << fact << endl;


    cout << "\n----------------------\n";


    int base;
    int exponent;
    int res = 1;

    cout << "Enter 2 numbers : Number and exponent"<< endl;
    cin >> base;
    cin >> exponent;
    for (int i = 1 ; i <= abs(exponent) ; ++i){
        res *=base ;
    }
    cout << "The first number power the second number is : " << res << endl;
    return 0;
}
