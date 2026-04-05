#include <iostream>
#include <string.h>

using namespace std;
class person{
protected :
    int id;
    int age;
    char name[50];
public :
    person(int _id = 1600 , int _age = 30, char* _name = "Hamdy"){
        id = _id;
        age = _age;
        if (strlen(_name) > 3)
            strcpy(name,_name);
        else{
            cout << "invalid input " << endl;
            strcpy(name, "N/A");
        }
    }
    void setID(int _id){
        id = _id;
    };
    void setAge(int _age){
        age = _age;
    }
    void setName(char* _name){
        if (strlen(_name) > 3)
            strcpy(name,_name);
        else{
            cout << "invalid input " << endl;
            strcpy(name, "N/A");
            }
    }
    int getID(){
        return id;
    }
    int getAge(){
        return age;
    }
    char* getName(){
        return name;
    }
    void print(){
        cout << "ID = " << id << ", Age = " << age << ", Name = " << name ;
    }
};
class emp : public person{
    int salary;
public :
    emp(int _salary = 10000){
        salary = _salary;
    }
    void setSalary(int _salary){
        salary = _salary;
    }
    int getSalary(){
        return salary;
    }
    void print(){
        person::print();
        cout << ", salary = " << salary;
    }

};
class student : public person{
    int grade;
public :
    student(int _grade = 75){
        grade = _grade;
    }
    void setGrade(int _grade){
        grade = _grade;
    }
    int getGrade(){
        return grade;
    }
    void print(){
        person::print();
        cout << ", grade = " << grade;
    }
};
int main()
{
    person p1;
    p1.setID(1700);
    p1.setAge(50);
    p1.setName("Hesham");
    p1.print();
    cout << endl << "*************************" << endl;
    emp e1;
    e1.setID(1701);
    e1.setAge(45);
    e1.setName("Hossam");
    e1.setSalary(15000);
    e1.print();
    cout << endl << "*************************" << endl;
    student s1;
    s1.setID(1702);
    s1.setAge(19);
    s1.setName("Bassam");
    s1.setGrade(90);
    s1.print();
    cout << endl << "*************************" << endl;
    cout << endl << "Using constructors" << endl;
    cout << endl << "*************************" << endl;

    person p2(1705);
    p2.print();
    cout << endl << "*************************" << endl;
    emp e2(5000);
    e2.print();
    cout << endl << "*************************" << endl;
    student s2;
    s2.print();
    return 0;
}
