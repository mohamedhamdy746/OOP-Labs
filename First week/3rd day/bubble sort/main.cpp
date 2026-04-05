#include <iostream>

using namespace std;

int main()
{
    int size;
    cout << "Enter the size of the array" << endl;
    cin >> size;
    int arr[size];
    cout << "Enter the numbers of the array" << endl;
    for (int i = 0 ; i < size ; i ++)
        cin >> arr[i];
    cout << "The numbers of the array is : ";
    for (int i = 0 ; i < size ; i ++)
        cout << "\t"<< arr[i] ;

    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    cout << "\nThe sorted array: ";
    for (int i = 0; i < size; i++)
        cout << arr[i] << "\t";

    return 0;
}
