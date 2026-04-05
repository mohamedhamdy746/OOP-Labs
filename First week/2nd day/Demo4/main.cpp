#include <iostream>
#include <cstdlib>
#include <conio.h>
using namespace std;

int main()
{
    char ch;
    int flag =0;
    do{
    system("cls");
    cout << "New Menu" << endl;
    cout << "Display Menu" << endl;
    cout << "Exit Menu" << endl;
    cout << "Enter a character" << endl;
    ch = getche();
    switch(ch){
case('n'):
case('N'):
    cout << "\nYou chose new menu"<<endl;
    ch = getch();
    break;
case('d'):
case('D'):
    cout << "\nYou chose Display menu"<<endl;
    ch = getch();

    break;
case('e'):
case('E'):
    flag = 1;
    break;
case (27) :
cout <<"\n You chose escape" << endl;
flag = 1;
break;
    }
    }while (flag == 0);

    return 0;
}
