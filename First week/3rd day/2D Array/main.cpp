#include <iostream>

using namespace std;

int main()
{
    int rows;
    int cols;
    cout << "Enter the number of rows" << endl;
    cin >> rows;
    cout << "Enter the number of cols" << endl;
    cin >> cols;

    int arr[rows][cols];
    cout << "Enter the numbers of the array" << endl;
    for (int i = 0 ; i < rows ; i ++){
        for ( int j = 0 ; j < cols ; j++)
            cin >> arr[i][j];
    }

    cout << "The numbers of the 2D array is : " << endl;
     for (int i = 0 ; i < rows ; i ++){
        for ( int j = 0 ; j < cols ; j++)
            cout << "\t"<< arr[i][j] ;
        cout << "\n";
     }

    for (int i = 0; i < rows; i++) {
        float sumR = 0;
        for (int j = 0; j < cols; j++) {
            sumR += arr[i][j];
        }
        cout << "Sum of row " << i + 1 << " is: " << sumR << "\n";
    }


     for (int j = 0; j < cols; j++) {
        float sumC = 0;
        for (int i = 0; i < rows; i++) {
            sumC += arr[i][j];
        }
        float avg = sumC / rows;
        cout << "Average of column " << j + 1 << " is: " << avg << "\n";
    }
    return 0;
}
