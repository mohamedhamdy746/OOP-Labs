#include <iostream>

using namespace std;

class Stack{
    int tos ;
    int Size;
    int* arr;
public:
    Stack(int _Size = 5 ){
        Size = _Size;
        tos = -1;
        arr = new int[Size];
        cout << "object created" << endl;

    }
    ~Stack(){
        delete[] arr;
        cout << "object destructed" << endl;
    }
    void push(int x){
        if (tos < Size - 1){
            tos++;
            arr[tos]=x;
            cout << "data was pushed " << x << endl;

        }
        else
            cout << "Stack is full" << endl;
    }
    void pop(){
        if (tos > -1){
            int x = arr[tos] ;
            tos--;
            cout << "data was popped " << x << endl;
        }
        else
            cout << "Stack is empty" << endl;
    }
    int getCount()
    {
        return tos +1;
    }
};
void doempty(Stack* s);

int main()
{
    Stack* s1 = new Stack(5);
    s1->push(10);
    s1->push(20);
    s1->push(30);
    s1->push(40);
    s1->push(50);
    s1->push(60);
    cout << "********************" << endl;
    cout << "pop from pop function" << endl;

    s1->pop();
    s1->pop();
    s1->pop();

    cout << "pop from doempty function" << endl;
    doempty(s1);


    delete s1;

    return 0;
}

void doempty(Stack* s)
{
    int x = s-> getCount();
    for (int i = 0 ; i< x ;i++){
        s->pop();
    }
}
