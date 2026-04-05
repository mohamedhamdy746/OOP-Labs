#include <iostream>
#include <string.h>
using namespace std;
int counter ;
class Cmpx
{
    int real;
    int img;

public :
    Cmpx(int _real = 0 , int _img = 0)
    {
        real = _real;
        img = _img;
        counter ++;
        cout << " Number of created objects = " << counter << endl;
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
            cout << "The number is " << real << "+" << img <<"j";
        else if (img < 0)
            cout << "The number is " << real << img << "j";
        else
            cout << "The number is " << real;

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
};
Cmpx add(Cmpx c1, Cmpx* c2);
int main()
{
    Cmpx c1, res, res2;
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
    res2.print();

    return 0;
}
Cmpx add(Cmpx c1, Cmpx* c2)
{
    Cmpx res;
    res.setReal(c1.getReal() + c2->getReal());
    res.setImg(c1.getImg() + c2->getImg());
    return res;
}
