#include <iostream>

using namespace std;

int main()
{
    int n;
    cout << "Enter a number\n" << endl;
    cin >> n;
    if ( n%2==0)
        cout << "Number is even" << endl;
    else
        cout << "Number is odd" << endl;


    cout << "\n----------------------\n";


    int degree;
    cout << "Enter your degree \n" << endl;
    cin >> degree;
    if (degree > 100)
        cout << "Invalid degree"<< endl;
    else if (degree >= 85)
        cout << "Your grade is excellent (A)"<< endl;
    else if (degree >= 75)
        cout << "Your grade is very good (B)"<< endl;
    else if (degree >= 65)
        cout << "Your grade is good (C)"<< endl;
    else if (degree >= 60)
        cout << "Your grade is fair (D)"<< endl;
    else
        cout << "Your grade is fail (F)"<< endl;


    cout << "\n----------------------\n";



    return 0;

}
