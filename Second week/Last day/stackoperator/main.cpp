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

    Stack& operator=(const Stack& s) {
        tos = s.tos;
        Size = s.Size;
        delete[] arr;
        arr = new t[Size];
        for (int i = 0; i <= tos; ++i)
            arr[i] = s.arr[i];
        return *this;
    }


    Stack operator+(const Stack& s) const {
        Stack res(Size + s.Size);
        res.tos = tos + s.tos + 1;
        for (int i = 0; i <= tos; ++i)
            res.arr[i] = arr[i];
        for (int i = 0; i <= s.tos; ++i)
            res.arr[i + tos + 1] = s.arr[i];
        return res;
    }


};

int main()
{

    Stack<int> s(3);
    s.push(4);
    s.push(5);
    s.push(6);

    Stack<int> s1;
    s1.push(1);
    s1.push(2);
    s1.push(3);

    Stack <int> s2;
    s2=s1;

    cout << "s2 after assignment from s1:\n";
    while (!s2.isEmpty()) {
        cout << s2.pop() << endl;
    }

    s2=s1+s;

    cout << "s2 after adding s to s1:\n";
    while (!s2.isEmpty()) {
        cout << s2.pop() << endl;
    }
    return 0;
}
