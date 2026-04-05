#include <iostream>
struct employee{
int id ;
int age ;
char name [10];
};

void read(employee emp[] , int s);
void print(employee emp[] , int s);

using namespace std;

int main()
{
    employee emp[3];
    read(emp  ,3);
    print(emp , 3);
    return 0;
}

void read(employee emp[] , int s)
{
    for ( int i = 0 ; i < s ; i++)
    {
        cout << "Enter the ID of the " << i+1 << " employee" << endl;
        cin >> emp[i].id;
        cout << "Enter the age of the " << i+1 << " employee" << endl;
        cin >> emp[i].age;
        cout << "Enter the name of the " << i+1 << " employee" << endl;
        cin.ignore();
        gets(emp[i].name);
        cout << "***********************" << endl;

    }

}
void print(employee emp[] , int s)
{
    for ( int i = 0 ; i < s ; i++)
    {
    cout << "The ID of the " << i+1 << " employee is : " << emp[i].id << endl;
    cout << "The age of the " << i+1 << " employee is : " << emp[i].age << endl;
    cout << "The name of the " << i+1 << " employee is : " << emp[i].name << endl;
    cout << "***********************" << endl;
    }
}
