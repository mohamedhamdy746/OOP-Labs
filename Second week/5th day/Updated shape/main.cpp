#include <iostream>

using namespace std;
class shape{
protected:
    int dim1;
    int dim2;
public :
    shape(int _dim1){
        dim1 = _dim1;
    }
    shape(int _dim1 = 5 , int _dim2 = 5){
        dim1 = _dim1;
        dim2 = _dim2;
    }
    void print(){
        cout << "Shape dimensions = " << dim1 << " , " << dim2 << endl;
    }
    virtual float calcArea(){
        return dim1 * dim2;
    }
};
class rectangle : public shape{
    float area;
public:
    rectangle(int _dim1 , int _dim2): shape(_dim1 , _dim2){
        dim1 = _dim1;
        dim2 = _dim2;
    }
    void setDim1(int _dim1){
        dim1 = _dim1;
    }
    void setDim2(int _dim2){
        dim2 = _dim2;
    }
    float calcArea(){
        area = dim1*dim2;
    }
    void print(){
        cout << "Rectangle dimensions " << dim1 << " , " << dim2 << endl;
        cout << "Rectangle Area " << dim1*dim2 << endl;
    }
};
class circle : public shape{
    float area;
public :
    circle(int _dim1 ): shape(_dim1,_dim1){
        dim1 = _dim1;
        dim2 = _dim1;
    }
    void setDim1(int _dim1){
        dim1 = _dim1;
        dim2 = _dim1;
    }
    void setDim2(int _dim2){
        dim1 = _dim2;
        dim2 = _dim2;
    }
    float calcArea(){
        area = dim1*dim2 * 3.14;
        return area;
    }
    void print(){
        cout << "Circle radius : " << dim1 << endl;
        cout << "Circle Area " << dim1*dim2 * 3.14 << endl;
    }
};

class square: public shape{
    float area;
public :
    square(int _dim1 ): shape(_dim1,_dim1){
        dim1 = _dim1;
        dim2 = _dim1;
    }
    void setDim1(int _dim1){
        dim1 = _dim1;
        dim2 = _dim1;
    }
    void setDim2(int _dim2){
        dim1 = _dim2;
        dim2 = _dim2;
    }
    float calcArea()override{
        area = dim1*dim2;
        return area;
    }
    void print(){
        cout << "Square dimension : " << dim1 << endl;
        cout << "Square Area " << dim1*dim2 << endl;
    }
};

class triangle : public shape{
    float area;
public :
    triangle(int _dim1 , int _dim2): shape(_dim1 , _dim2){
        dim1 = _dim1;
        dim2 = _dim2;
    }
    void setDim1(int _dim1){
        dim1 = _dim1;
    }
    void setDim2(int _dim2){
        dim2 = _dim2;
    }
    float calcArea(){
        area = 0.5*dim1*dim2;
        return area;
    }
    void print(){
        cout << "Triangle dimensions " << dim1 << " , " << dim2 << endl;
        cout << "Triangle Area " << 0.5*dim1*dim2 << endl;
    }

};
void myfun(shape* p);
int main()
{
    shape sh1;
    rectangle r1(7,8);
    circle c1(5);
    triangle t1(4,6);
    square s1(9);

    sh1.print();
    cout << "********************************" << endl;
    cout << "Rectangle :" << endl;
    cout << "********************************" << endl;

    r1.print();
    r1.setDim1(15);
    r1.setDim2(20);
    cout << "Data from print functions after setters : " ;
    r1.print();
    cout << "Area from calcArea fun : " << r1.calcArea() << endl;

    cout << "********************************" << endl;
    cout << "Triangle :" << endl;
    cout << "********************************" << endl;

    t1.print();
    t1.setDim1(10);
    t1.setDim2(10);
    cout << "Data after setters : " ;
    t1.print();
    cout << "Area from calcArea fun : " << t1.calcArea() << endl;


    cout << "********************************" << endl;
    cout << "Circle :" << endl;
    cout << "********************************" << endl;

    c1.print();
    c1.setDim1(15);
    c1.setDim2(10);
    cout << "Data from after setters : " ;
    c1.print();
    cout << "Area from calcArea fun : " << c1.calcArea() << endl;


    cout << "********************************" << endl;
    cout << "Square :" << endl;
    cout << "********************************" << endl;

    s1.print();
    s1.setDim1(15);
    s1.setDim2(10);
    cout << "Data after setters : " ;
    s1.print();
    cout << "Area from calcArea fun : " << s1.calcArea() << endl;

    cout << "********************************" << endl;
    shape* arr[4];
    rectangle r2(3,4);
    square s2(7);
    triangle t2(6,7);
    circle c2(8);

    arr[0] = &s2;
    arr[1] = &r2;
    arr[2]=  &t2;
    arr[3] = &c2;

    cout << "Data from array : "  << arr[0]->calcArea() << endl;
    cout << "Data from array : "  << arr[1]->calcArea() << endl;
    cout << "Data from array : "  << arr[2]->calcArea() << endl;
    cout << "Data from array : "  << arr[3]->calcArea() << endl;

    cout << "********************************" << endl;

    shape* sh2 = &s2;
    myfun(sh2);
    return 0;
}

void myfun(shape* p){
    cout << "Area of the shape from the stand alone function = " << p->calcArea() << endl;
}
