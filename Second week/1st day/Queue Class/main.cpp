#include <iostream>

using namespace std;

class Queue{
    int first ;
    int last ;
    int Size;
    int* arr;
public:
    Queue(int _Size = 5 ){
        Size = _Size;
        first = 0;
        last = 0;
        arr = new int[Size];
        cout << "object created" << endl;

    }
    ~Queue(){
        delete[] arr;
        cout << "object destructed" << endl;
    }
    void enque(int x){
        // 1
        // 2 1
        // 3 2 1
        // 4 3 2 1
        if (last < Size ){
            arr[last]=x;
            last++;
            cout << "data was enqued " << x << endl;

        }
        else
            cout << "Queue is full" << endl;
    }
    void dequee(){
        // 4 3 2 1
        // 4 3 2
        // 4 3
        // 4
        if (first < last){
            int x = arr[first];
            first++;
            cout << "data was dequed " << x << endl;
        }
        else
            cout << "Queue is empty" << endl;
    }
};

int main()
{
    Queue* q1 = new Queue(5);
    q1->enque(10);
    q1->enque(20);
    q1->enque(30);
    q1->enque(40);
    q1->enque(50);
    q1->enque(60);
    cout << "********************" << endl;
    q1->dequee();
    q1->dequee();
    q1->dequee();
    q1->dequee();
    q1->dequee();
    q1->dequee();
    delete q1;

    return 0;
}
