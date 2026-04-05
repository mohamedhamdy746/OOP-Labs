#include <iostream>

using namespace std;

int main()
{
    int size;
    int sum = 0;
    cout << "Enter the size of the array" << endl;
    cin >> size;
    int arr[size];
    cout << "Enter the numbers of the array" << endl;
    for (int i = 0 ; i < size ; i ++)
        cin >> arr[i];
    cout << "The numbers of the array is : ";
    for (int i = 0 ; i < size ; i ++)
        cout << "\t"<< arr[i] ;

    int min = arr[0];
    int max = arr[0];
    for (int i = 0 ; i < size ; i ++){
        sum += arr[i];
        if (arr[i] > max)
            max= arr[i];
        if (arr[i] < min)
            min = arr[i];
    }

    int maxSpc = -1;

    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                int spc = abs(j - i);
                if (spc > maxSpc)
                    maxSpc = spc;
            }
        }
    }

    cout << "\nThe summation of the array is " << sum << endl;
    cout << "The maximum number of the array is " << max << endl;
    cout << "The minimum number of the array is " << min << endl;
    cout << "The maximum space between two similar number is " << maxSpc << endl;




    return 0;
}
