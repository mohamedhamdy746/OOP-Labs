#include <iostream>
using namespace std;

class Point {
    int x, y;
public:
    Point(int _x = 0, int _y = 0){
        x = _x;
        y = _y;
        }

    void setX(int _x){
         x = _x;
        }
    void setY(int _y){
         y = _y;
        }
    int getX(){
        return x;
        }

    int getY(){
        return y;
        }

    void print() {
        cout << "(" << x << ", " << y << ")";
    }
};

class Rectangle {
    Point *ul;
    Point *lr;
public:
    Rectangle(Point* _ul, Point* _lr) {
        ul = _ul;
        lr = _lr;
    }

    void print() {
        cout << "Rectangle : ";
        cout << " UL = "; ul->print();
        cout << " LR = "; lr->print();
        cout << endl;
    }
};

class Circle {
    Point *center;
    int radius;
public:
    Circle(Point* _center, int _radius){
        center = _center;
        radius = _radius;
        }

    void print() {
        cout << "Circle : center = ";
        center->print();
        cout << " r = " << radius << endl;
    }
};

class Triangle {
    Point *a, *b, *c;
public:
    Triangle(Point* _a, Point* _b, Point* _c){
        a = _a;
        b = _b;
        c = _c;
    }

    void print() {
        cout << "Triangle : ";
        a->print(); cout << ", ";
        b->print(); cout << ", ";
        c->print(); cout << endl;
    }
};

int main() {

    Point p1(0, 0), p2(10, 10), p3(5, 5), p4(10, 0), p5(0, 10);

    Rectangle r(&p1, &p2);
    Circle c(&p3, 5);
    Triangle t(&p1, &p4, &p5);

    r.print();
    c.print();
    t.print();

    return 0;
}
