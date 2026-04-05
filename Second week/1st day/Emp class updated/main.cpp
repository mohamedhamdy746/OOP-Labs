#include <iostream>
#include <string.h>
using namespace std;
class emp{
int id;
int salary;
int age;
char name[10];
public :
    emp(){
    }
    emp(int _id, int _salary){
        id = _id;
        salary = _salary;
    }
    emp(int _id, int _salary, int _age){
        id = _id;
        salary = _salary;
        age = _age;
    }
    emp(int _id, int _salary, int _age, char _name[10]){
        id = _id;
        salary = _salary;
        age = _age;
        strcpy(name,_name);
    }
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
        cout << "Emp name is " << name << endl << "Emp ID is " << id << endl << "Emp age is " << age << endl << "Emp salary is " << salary << endl;
        cout << "*************************" << endl;
    }

    int getID(){return id;}
    int getage(){return age;}
    int getsalary(){return salary;}
    char* getname(){return name;}

};
int main()
{
    emp* e1 = new emp();
    emp* e2 = new emp(10 , 25000);
    emp* e3 = new emp(20 , 35000, 40);
    emp* e4 = new emp(30 , 45000, 45, "Hesham");

    e1 -> setID(40);
    e1 -> setage(23);
    e1 -> setsalary(50000);
    e1 -> setname("Ahmed H");
    cout << "Data from print function"<< endl;
    e1 -> print();
    e2 -> print();
    e3 -> print();
    e4 -> print();


    return 0;
}
