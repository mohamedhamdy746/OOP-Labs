#include <iostream>
#include <string.h>
using namespace std;

class String {
    char* name;
    int Size;

public:
    String(int _Size = 5 , const char* _s = "") {
        Size = _Size;
        name = new char[Size];
        strcpy(name, _s);
    }
    String(String& s) {
        Size = s.Size;
        name = new char[Size];
        strcpy(name, s.name);
    }
    ~String() {
        delete[] name;
    }
    String& operator=( const String& s) {
        delete[] name;
        Size = s.Size;
        name = new char[Size];
        strcpy(name, s.name);
        return *this;
    }
    String operator+( const String& s){
        char* temp = new char[Size + s.Size + 1];
        strcpy(temp, name);
        strcat(temp, s.name);
        String result(Size,temp);
        delete[] temp;
        return result;
    }

    void print() const {
        cout << name << endl;
    }
    String& toUpper() {
        for (int i = 0; name[i]; ++i) {
            if (name[i] >= 'a' && name[i] <= 'z')
                name[i] -= 32;
        }
        return *this;
    }
    String& toLower() {
        for (int i = 0; name[i]; ++i) {
            if (name[i] >= 'A' && name[i] <= 'Z')
                name[i] += 32;
        }
        return *this;
    }
    bool operator==(const String& s) const {
        return strcmp(name, s.name) == 0;
    }
    bool operator>(const String& s) const {
        return strcmp(name, s.name) > 0;
    }
    bool operator<(const String& s) const {
        return strcmp(name, s.name) < 0;
    }
};

int main()
{
    String s1(10, "Mohamed ");
    s1.print();

    String s2(10, "Hamdy");
    String s3;
    s3=s1+s2;
    s3.print();

    s3.toUpper();
    s3.print();

    s3.toLower();
    s3.print();
    cout << "Comparisons :" << endl;

    cout << "s2 : " ;
    s2.print();
    cout << "s3 : " ;
    s3.print();

    cout<<(s3==s2)<<endl;
    s2=s3;

    cout << "s2 : " ;
    s2.print();
    cout << "s3 : " ;
    s3.print();

    cout<<(s3==s2)<<endl;

    cout<<"s3>s2 "<<(s3>s2)<<endl;
    cout<<"s1>s2 "<<(s1>s2)<<endl;

    cout<<"s3<s2 "<<(s3<s2)<<endl;
    cout<<"s1<s2 "<<(s1<s2)<<endl;

    return 0;
}
