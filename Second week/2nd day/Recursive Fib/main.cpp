#include <iostream>
using namespace std;

int fib(int n);

int main() {
    int n;
    cout << "enter a number ";
    cin >> n;

    for (int i = 0; i < n; ++i) {
        cout << fib(i) << " " ;
    }
    cout << endl << "And the value of the index you entered " << fib(n) ;
    cout << endl;

    return 0;
}
int fib(int n) {
    if (n <= 1)
        return n;
    return fib(n - 1) + fib(n - 2);
}
