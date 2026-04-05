#include <iostream>
#include <conio.h>
#include <string.h>
using namespace std;
template <class t>


class Stack{
t *arr;
int size;
int top;

public:
    Stack(int _size=15){
    top=-1;
    size=_size;
    arr=new t[size];
    }


    void push(t num){

        if(!isFull()){

           // top++;
            arr[++top]=num;

        }
    }
    t pop(){
        if(top>=0){

            return arr[top--];
        }else{
        return 0;

        }
    }
        t peek(){
        if(top>=0){

            return arr[top];
        }else{

        return 0;

        }
    }

    int isFull() {
    return (top == size - 1)? 1 : 0;
    }

    int isEmpty(){
        if(top==-1){

    return 1;
        }else{

        return 0;}
    }


    ~Stack(){
    delete[] arr;

    }
};

int prec(char op){
 if (op == '+' || op == '-') return 1;
 if (op == '*' || op == '/') return 2;
 return 0;
}
int main()
{
  //  int num = stoi(s);

Stack<int>num;
Stack<char>sym;
char ch;
string expr;
cout<<"Enter Expression\n";
cin>>expr;
//cout<<expr;
int sz=expr.size();
int res=0;

    string temp="";
for(int i=0;i<sz;++i){
    if(expr[i]>=48&&expr[i]<=57){
        temp+=expr[i];
        //continue;
    }else if( i>0&&expr[i-1]>=48&&expr[i-1]<=57){
         num.push(stoi(temp));
         temp="";
        }
if(i==(sz-1)&&temp != "") num.push(stoi(temp));


  if (expr[i] == '(') {
        sym.push('(');
    }
    else if (expr[i] == ')') {
        while (!sym.isEmpty() && sym.peek() != '(') {
            char op = sym.pop();
            int a = num.pop();
            int b = num.pop();

            int res;
            switch (op) {
                case '+': res = b + a; break;
                case '-': res = b - a; break;
                case '*': res = b * a; break;
                case '/': res = b / a; break;
            }

            num.push(res);
        }
        sym.pop();
    }
else if(expr[i]>=42&&expr[i]<=47){
    while (!sym.isEmpty() && prec(sym.peek()) >= prec(expr[i])) {
            char op = sym.pop();
            int a = num.pop();
            int b = num.pop();

            int res;
            switch (op) {
                case '+': res = b + a; break;
                case '-': res = b - a; break;
                case '*': res = b * a; break;
                case '/': res = b / a; break;
            }

            num.push(res);
        }

        sym.push(expr[i]);

}



    }
while (!sym.isEmpty()) {
    char op = sym.pop();
    int a = num.pop();
    int b = num.pop();

    int res;
    switch (op) {
        case '+':
            res = b + a;
            break;
        case '-':
            res = b - a;
            break;
        case '*':
            res = b * a;
            break;
        case '/':
            res = b / a;
            break;

    }

    num.push(res);
}


/*
cout<<num.pop()<<endl;
cout<<num.pop()<<endl;
cout<<num.pop()<<endl;
cout<<num.pop()<<endl;

cout<<sym.pop()<<endl;
cout<<sym.pop()<<endl;
cout<<sym.pop()<<endl;
cout<<sym.pop()<<endl;
cout<<"===========\n"<<res;
*/


    return 0;
}
