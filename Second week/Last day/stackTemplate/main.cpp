#include <iostream>

using namespace std;

template <class t>
class Stack {
    int tos;
    int Size;
    t* arr;
public:
    Stack(int _Size=5){
        tos = -1;
        Size=_Size;
        arr=new t[Size];
    }
    bool isEmpty() {
         return tos == -1;
        }
    bool isFull() {
        return tos == Size-1;
        }
    void push(t var) {
        if (isFull()) cout << "Stack is full\n";
        else arr[++tos] = var;
    }
    t pop() {
        if (isEmpty()){
            cout << "Stack is empty\n";
            return 0;
            }
        return arr[tos--];
    }
    t peek() {
        if (isEmpty()){
            cout << "Stack is empty\n";
            return 0;
            }
        return arr[tos];
    }
    ~Stack(){
    delete[] arr;
    }
};

int main()
{

Stack<int> s1(5);

s1.push(10);
s1.push(15);
s1.push(20);

cout <<"Top of the int stack = " << s1.peek() <<endl;

Stack <string> str(5);

str.push("Hamdy");
str.push("Malek");
str.push("Hossam");

cout<<"Top of the string stack = " << str.peek()<<endl;



    return 0;
}
