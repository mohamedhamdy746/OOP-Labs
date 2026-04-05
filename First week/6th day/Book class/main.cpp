#include <iostream>

using namespace std;
class Book{
char[50] name;
int price =0;
public :
    void setPrice(int _price){
        if (_price > 0 )
            price = _price;
        else
            cout << "invalid price";
        }
    void setname(char* _name){
        if (strlen(_name) > 3)
            strcpy(name,_name);
        else{
            cout << "invalid input " << endl;
            strcpy(name, "N/A");
            }
        ;}
    int getPrice(){return price;}



};
int main()
{
    Book b1;
    b1.setPrice(50);
    b1.setnames("");
    b1.getPrice();
    b1.getName()

}
