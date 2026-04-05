#include <iostream>
#include <cstdlib>
#include <windows.h>
#include <conio.h>
#include <Windows.h>
#define null -32

using namespace std;

struct employee {
    int id;
    int age;
    char name[10];
    bool isOccupied;
};

void textattr(int i);
void gotoxy(int column, int line);
void createemp(employee emp[], int i);
void display(employee emp[], int s);

int main() {
    int s;
    cout << "Enter the size of the array of employees : " << endl;
    cin >> s;
    employee* emp = new employee[s];

for (int i = 0; i < s; i++) {
    emp[i].isOccupied = false;
}

int hindex = 0;
char ch;
int flag = 0;

do {
system("cls");
    for (int i = 0; i < 3; i++) {
        if (hindex == i) {
            textattr(0x04);
        } else {
            textattr(0x07);
        }

        if (i == 0) {
            cout << "New Menu" << endl;
        } else if (i == 1) {
            cout << "Display Menu" << endl;
        } else {
            cout << "Exit Menu" << endl;
        }
    }

    ch = _getch();
    if (ch == -32) {
        ch = _getch();
        switch (ch) {
            case 72:
                hindex--;
                if (hindex < 0) hindex = 2;
                break;
            case 80:
                hindex++;
                if (hindex > 2) hindex = 0;
                break;
            case 71:
                hindex = 0;
                break;
            case 79:
                hindex = 2;
                break;
        }
    } else if (ch == 27) {
        cout << "\nYou chose escape." << endl;
        flag = 1;
    } else if (ch == 13) {
        switch (hindex) {
            case 0:
                {
                    int i;
                    cout << "\nEnter the index where you want to insert your employee: ";
                    cin >> i;
                    if (i >= 0 && i < s) {
                        if (emp[i].isOccupied) {
                            cout << "\nThis index is already taken.\n";
                        } else {
                            createemp(emp, i);
                            emp[i].isOccupied = true;
                        }
                    } else {
                        cout << "\nInvalid index! Please select a valid index between 0 and " << s << endl;
                    }
                }
                break;
            case 1:
                display(emp ,s);
                break;
            case 2:
                flag = 1;
                break;
        }
        _getch();
    }
} while (flag == 0);

    return 0;
}

void textattr(int i) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), i);
}

void gotoxy(int column, int line) {
    COORD coord;
    coord.X = column;
    coord.Y = line;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void createemp(employee emp[], int i) {
    cout << "Enter the ID of the " << i + 1 << " employee: ";
    cin >> emp[i].id;
    cout << "Enter the age of the " << i + 1 << " employee: ";
    cin >> emp[i].age;
    cout << "Enter the name of the " << i + 1 << " employee: ";
    cin.ignore();
    gets(emp[i].name);
    cout << "emp number "<< i+1 << " created" << endl;
}

void display(employee emp[], int s) {
    cout << "\nExisting Employees Information:\n";
    for (int i = 0; i < s; i++) {
        if (emp[i].isOccupied)
            cout << "Employee " << i + 1 << ": ID = " << emp[i].id << ", Age = " << emp[i].age<< ", Name = " << emp[i].name << endl;
    }
    cout << "*************" << endl;
}
