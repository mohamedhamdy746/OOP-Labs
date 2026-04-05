#include <iostream>

using namespace std;

int main()
{
    int num;
    int rev = 0;
    cout << "Enter a number to get its mirror"<< endl;
    cin >> num;
    while(num!=0){
        int digit = num%10;
        rev = rev*10 + digit;
        num/=10;
    }
    cout << "The mirror of your number is "<< rev << endl;


    cout << "\n----------------------\n";


    int a = 0;
    int b = 1;
    int c;
    int z;
    cout << "Enter an index to get its value in Fibonacci"<< endl;
    cin >> z;
    if (z <= 1)
        cout << "The value in Fibonacci is : "<< z << endl;
    else{
    for ( int i = 2 ; i <= z ; ++i)
    {
        c = a + b;
        a = b;
        b = c;
    }
    cout << "The value in Fibonacci is : "<< b << endl;
    }

    return 0;
}
