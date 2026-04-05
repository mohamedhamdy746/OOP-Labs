#include <iostream>
void read(int* ptr , int s);
void display(int* ptr , int s);
using namespace std;

int main()
{
    int s;
    cout << "Enter the size of the array : " << endl;
    cin >> s;
    int* arr = new int[s];
    int* ptr = arr;
    read(ptr ,s);
    display(ptr ,s);
    return 0;
}

void read(int* ptr , int s)
{
    cout << "Enter the values of the array " << endl;
    for (int i = 0 ; i < s ; i++)
        cin >> ptr[i];
}
void display(int* ptr , int s)
{
    cout << "The values of the array is " << endl;
    for (int i = 0 ; i < s ; i++)
        cout << ptr[i] << " ";
}
