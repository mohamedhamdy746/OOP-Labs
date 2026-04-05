#include <iostream>
#include <string.h>
#include <stdio.h>
struct student {
int id ;
int age;
char name[10];
};
void print(student& stud1);
void read(student& stud1);
using namespace std;

int main()
{
    student stud1;
    read(stud1);
    print(stud1);

    return 0;
}
void read (student& stud1)
{
    cout << "Enter the ID of the student" << endl;
    cin >> stud1.id;
    cout << "Enter the age of the student" << endl;
    cin >> stud1.age;
    cout << "Enter the name of the student" << endl;
    cin.ignore();
    gets(stud1.name);
}
void print(student& stud1){

    cout << "The ID of the student is : " << stud1.id << endl;
    cout << "The age of the student is : " << stud1.age << endl;
    cout << "The name of the student : " << stud1.name << endl;
}

