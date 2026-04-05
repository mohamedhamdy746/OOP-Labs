#include <iostream>
#include <string.h>
using namespace std;
class Cmpx
{
    int real;
    int img;

public :
    static int counter ;
    Cmpx(int _real = 0 , int _img = 0)
    {
        real = _real;
        img = _img;
        counter ++;
        // cout << " Number of objects (Creation)= " << counter << endl;
    }
    Cmpx(const Cmpx& other)
    {
        real = other.real;
        img = other.img;
        counter++;
        // cout << " Number of copied objects = " << counter << endl;
    }

    ~Cmpx(){
        counter--;
        // cout << " Number of objects (Destruction)= " << counter << endl;

    }
    void setReal(int _real)
    {
        real = _real;
    }
    void setImg(int _img)
    {
        img = _img;
    }
    void print ()
    {
        if (img >0)
            cout << "The number is " << real << "+" << img <<"j" << endl;
        else if (img < 0)
            cout << "The number is " << real << img << "j" << endl;
        else
            cout << "The number is " << real << endl;

        }

    int getReal()
    {
        return real;
    }
    int getImg()
    {
        return img;
    }
    Cmpx add(Cmpx* c)
    {
        Cmpx res;
        res.real = real  + c->real;
        res.img = img + c->img;
        return res;
    }

    Cmpx operator +(Cmpx& c){
        Cmpx res( real+c.real,img+c.img);
        return res;
    }
    Cmpx operator +(int x){
       Cmpx res( real+x,img);
        return res;
    }

    int operator ==(Cmpx& c){
        return real==c.real&&img==c.img;
    }
    int operator !=(Cmpx& c){
        return !(*this==c);
    }

    Cmpx operator++(){
        real++;img++;
        return *this;
    }
    Cmpx operator++(int){
        Cmpx res=*this;
        real++;img++;
        return res;
    }
    explicit operator int(){
        return real;
    }
friend Cmpx operator +(int x,Cmpx& c);

};
Cmpx operator +(int x,Cmpx& c){

    return c+x;
}
Cmpx add(Cmpx c1, Cmpx* c2);
int Cmpx::counter = 0;
int main()
{
    /*Cmpx c1, res, res2;
    c1.setReal(10);
    c1.setImg(-13);
    Cmpx* c2= new Cmpx(14,17);
    Cmpx* c3= new Cmpx(14);
    Cmpx* c4= new Cmpx();
    cout << "First num data from print function"<< endl;
    c1.print();
    cout << endl << "*******************" << endl;
    cout << "Second num data from print function"<< endl;
    c2-> print();
    cout << endl << "*******************" << endl;
    cout << "Third num data from print function"<< endl;
    c3-> print();
    cout << endl << "*******************" << endl;
    cout << "Fourth num data from print function"<< endl;
    c4-> print();
    cout << endl << "*******************" << endl;
    cout << "addition from member function"<< endl;
    res = c1.add(c2);
    res.print();
    cout << endl << "*******************" << endl;
    cout << "addition from stand alone function"<< endl;
    res2 = add(c1,c2);
    res2.print();*/
    Cmpx c1(5,6);
    Cmpx c2(7,8);
    Cmpx c3;
    c3 = c1 + c2;
    c1.print();
    c2.print();
    c3.print(); // 12+14j

    c3=c1+10;
    c3.print(); // 15+6j

    cout<<"c1==c2    "<<(c1==c2)<<endl; //false -> 0
    cout<<"c1!=c2    "<<(c1!=c2)<<endl; //true -> 1
    ++c1;
    c1.print(); // 6+7j
    (++c1).print(); // 7+8j

    c3=c1++;
    c3.print(); // 7+8j
    c1.print(); // 8+9j

    c3=5+c1;
    c3.print(); //13+9j

    int x;
    x=(int)c1; // 8
    cout<<x<<endl;
    return 0;
}
Cmpx add(Cmpx c1, Cmpx* c2)
{
    Cmpx res;
    res.setReal(c1.getReal() + c2->getReal());
    res.setImg(c1.getImg() + c2->getImg());
    return res;
}
