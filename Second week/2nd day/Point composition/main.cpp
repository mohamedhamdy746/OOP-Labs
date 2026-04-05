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
    Point ul;
    Point lr;
public:
    Rectangle(int x1, int y1, int x2, int y2){
        ul = Point(x1 , y1);
        lr = Point(x2 , y2);
    }

    void print() {
        cout << "Rectangle : ";
        cout << "UL = "; ul.print();
        cout << " LR = "; lr.print();
        cout << endl;
    }
};

class Circle {
    Point center;
    int radius;
public:
    Circle(int x, int y, int r){
        center = Point(x,y);
        radius = r;
    }
    void print() {
        cout << "Circle : center = ";
        center.print();
        cout << " r = " << radius << endl;
    }
};

class Triangle {
    Point a, b, c;
public:
    Triangle(int x1, int y1, int x2, int y2, int x3, int y3){
        a = Point(x1,y1);
        b = Point(x2,y2);
        c = Point(x3,y3);
    }

    void print() {
        cout << "Triangle : ";
        a.print(); cout << ", ";
        b.print(); cout << ", ";
        c.print(); cout << endl;
    }
};

int main() {

    Rectangle r(0, 0, 10, 10);
    Circle c(5, 5, 5);
    Triangle t(0, 0, 10, 0, 0, 10);

    r.print();
    c.print();
    t.print();

    return 0;
}
