#include <iostream>
#include <cstdlib>
#include <windows.h>
#include <conio.h>
#define null -32

using namespace std;

struct employee {
    int id;
    int age;
    char name[50];
};

class Stack{
    int tos ;
    employee arr[10];
public:
    Stack(){
        tos = -1;
        cout << "object created" << endl;

    }
    ~Stack(){
        delete[] arr;
        cout << "object destructed" << endl;
    }
    bool isFull(){
         if(tos == 9){
            cout << "Stack is full" << endl;
            return true;
         }
         else {
            cout << "Stack is not full" << endl;
            return false;
         }
    }
    bool isEmpty()
    {
        if (tos == -1){
            cout << "Stack is Empty" << endl;
            return true;
         }
         else {
            cout << "Stack is not Empty" << endl;
            return false;
         }
    }
    void push(employee e){
        if (tos == 9)
            cout << "Stack is full" << endl;
        else {
            arr[++tos]=e;
            cout << "Emp was pushed " << endl;
        }
    }
    void pop(){
        if (tos == -1){
            cout << "Stack is empty" << endl;
        }
        else {
            tos--;
            cout << "Emp was popped " << endl;
        }
    }
    void peak(){
        if (tos == -1)
            cout << "Stack is empty" << endl;
        else
        cout << "Emp at the top age : " << arr[tos].age << ", id : " << arr[tos].id << ", name : " << arr[tos].name ;
    }
    int getCount()
    {
        return tos +1;
    }
};

void doempty(Stack* s)
{
    int x = s-> getCount();
    for (int i = 0 ; i< x ;i++){
        s->pop();
    }
}

/*==================================================================================*/



void textattr(int i);

int main() {
    /* int s;
    cout << "Enter the size of the stack of employees : " << endl;
    cin >> s;*/
    Stack s1;
    employee e1 ={17,43,"Hamdy"};
    employee e2 ={18,45,"Hesham"};
    employee e3 = {19,47,"Hossam"};
    s1.push(e1);
    s1.push(e2);
int hindex = 0;
char ch;
int flag = 0;

do {
system("cls");
    for (int i = 0; i < 6; i++) {
        if (hindex == i)
            textattr(0x04);
        else
            textattr(0x07);


        if (i == 0)
            cout << "New Menu" << endl;
        else if (i == 1)
            cout << "Display Menu" << endl;
        else if (i == 2)
            cout << "Exit Menu" << endl;
        else if (i == 3)
            cout << "Peak" << endl;
        else if (i == 4)
            cout << "isEmpty" << endl;
        else if (i == 5)
            cout << "isFull" << endl;
    }
    textattr(0x07);

    ch = _getch();
    if (ch == -32) {
        ch = _getch();
        switch (ch) {
            case 72:
                hindex--;
                if (hindex < 0) hindex = 5;
                break;
            case 80:
                hindex++;
                if (hindex > 5) hindex = 0;
                break;
            case 71:
                hindex = 0;
                break;
            case 79:
                hindex = 5;
                break;
        }
    } else if (ch == 27) {
        cout << "\nYou chose escape." << endl;
        flag = 1;
    } else if (ch == 13) {
        switch (hindex) {
            case 0:
                s1.push(e3);
                break;
            case 1:
                s1.pop();
                break;
            case 2:
                flag = 1;
                break;
            case 3:
                s1.peak();
                break;
            case 4:
                s1.isEmpty();
                break;
            case 5:
                s1.isFull();

        }
        _getch();
    }
} while (flag == 0);

    return 0;
}

void textattr(int i) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), i);
}


