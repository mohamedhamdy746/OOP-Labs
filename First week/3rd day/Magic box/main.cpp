#include <iostream>
#include <windows.h>
using namespace std;

void gotoxy(int column, int line) {
    COORD coord;
    coord.X = column;
    coord.Y = line;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int main() {
    int size;

    do {
        cout << "Enter the size of the box (odd number): ";
        cin >> size;
    } while (size % 2 == 0 || size < 1);

    int row = 0;
    int col = size / 2;

    for (int i = 1; i <= size * size; i++) {
        gotoxy((5 + col*5), (3 +row*3));
        cout << i;
        if (i % size == 0)
            row= (row+1)%size;
        else {
            row= (row-1 + size)%size;
            col= (col-1 + size)%size;
        }
    }
    return 0;
}
