#include <iostream>
void swapf(int* x , int* y);
using namespace std;

int main()
{
    int a;
    cout << "Enter your first number : ";
    cin >> a;
    int b;
    cout << "Enter your second number : ";
    cin >> b;
    int* ptrx = &a;
    int* ptry = &b;
    swapf(ptrx,ptry);
    cout << "values after swap = "<< a << " : " << b << endl;
    return 0;
}

void swapf(int* x , int* y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
