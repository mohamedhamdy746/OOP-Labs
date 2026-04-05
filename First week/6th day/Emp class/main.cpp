#include <iostream>
#include <string.h>
using namespace std;
class emp{
int id;
int salary;
int age;
char name[10];
public :
    void setID(int _id){id = _id;}
    void setsalary(int _salary){salary = _salary;}
    void setage(int _age){age = _age;}
    void setname(char* _name){
        if (strlen(_name) > 3)
            strcpy(name,_name);
        else{
            cout << "invalid input " << endl;
            strcpy(name, "N/A");
            }

        ;}
    void print (){
        cout << "Emp name is " << name << endl << "Emp ID is " << id << endl << "Emp age is " << age << endl << "Emp salary is " << salary;
    }

    int getID(){return id;}
    int getage(){return age;}
    int getsalary(){return salary;}
    char* getname(){return name;}

};
int main()
{
    emp e1;
    e1.setID(40);
    e1.setage(23);
    e1.setsalary(50000);
    e1.setname("Ahmed H");
    cout << "Data from print function"<< endl;
    e1.print();
    cout << endl << "*******************" << endl;
    cout << "Data from getters"<< endl;
    cout << "Name from getter : "<< e1.getname() << endl;
    cout << "Age from getter : "<< e1.getage() << endl;
    cout << "ID from getter : "<< e1.getID() << endl;
    cout << "Salary from getter : "<< e1.getsalary() << endl;


    return 0;
}
