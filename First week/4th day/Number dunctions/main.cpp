#include <iostream>
int fact (int x);
int mirror(int x);
int power(int x, int y);
using namespace std;

int main()
{
    int x , y , w,z;
    cout << "Enter a number to get its factorial" << endl;
    cin >> x ;
    cout << "The factorial of your number : " << fact(x) << endl;
    cout << "Enter a number to get its mirror" << endl;
    cin >> y ;
    cout << "The mirror of your number : " << mirror(y) << endl;
    cout << "Enter 2 numbers : Number and exponent"<< endl;
    cin >> w >> z ;
    cout << "The first number power the second number is : " << power(w,z) << endl;

    return 0;
}
int fact (int x)
{
    int fact = 1;
    for (int i = 1 ; i <= x ;i++)
    {
        fact = fact*i;
    }
 return fact;
}
int mirror(int x)
{
    int mirror = 0;
    while(x!=0){
        int digit = x%10;
        mirror = mirror*10 + digit;
        x/=10;
    }

  return mirror;
}
int power(int x, int y)
{
    int pow = 1;
    for (int i = 0 ; i < y ; i++)
        pow *=x;
    return pow;
}
