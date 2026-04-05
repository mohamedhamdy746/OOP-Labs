#include <iostream>
#include <string.h>
using namespace std;
class BankAccount{
int id;
int balance  = 0;
char name[10];
public :
    void setID(int _id){id = _id;}
    void withdraw(int _amount){
        if (_amount > balance)
            cout << "balance is less than the value of withdraw";
        else
        balance -= _amount;
        }
    void deposit(int _amount){balance += _amount;}
    void setname(char* _name){
        if (strlen(_name) > 3)
            strcpy(name,_name);
        else{
            cout << "invalid input " << endl;
            strcpy(name, "N/A");
            }

        ;}
    void print (){
    cout << "Client name is " << name << endl << "Client ID is " << id << endl << "Client balance is " << balance;}

    int getID(){return id;}
    int getbalance(){return balance;}
    char* getname(){return name;}

};
int main()
{
    BankAccount b1;
    b1.setID(40);
    b1.deposit(50000);
    b1.withdraw(10000);
    b1.setname("Ah");
    cout << "Data from print function"<< endl;
    b1.print();
    cout << endl << "*******************" << endl;
    cout << "Data from getters"<< endl;
    cout << "Name from getter : "<< b1.getname() << endl;
    cout << "ID from getter : "<< b1.getID() << endl;
    cout << "balance from getter : "<< b1.getbalance() << endl;


    return 0;
}
