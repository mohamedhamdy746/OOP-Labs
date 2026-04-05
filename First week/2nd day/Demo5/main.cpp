#include <iostream>

using namespace std;

int main()
{
    string sentence;
    int nOw = 0;
    int nOc = 0;
    bool inWord = false;
    cout << "Enter Your sentence" << endl;
    getline(cin , sentence);
    for ( char ch : sentence){
        nOc++;
        if (isspace(ch)){
        inWord = false;
        }
        else {
            if(!inWord){
                nOw++;
                inWord = true;
                }
        }
    }
    cout << "Number of characters is :" << nOc << endl << "and number of words is " << nOw << endl;
    return 0;
}
