#include <iostream>

 using namespace std;

 int main (){
    int a=10;
    int*p =&a;
    cout << "a=" << a << endl;
    cout << "&a=" << &a << endl;
    cout << "p=" << p << endl;
    cout << "&p=" << &p << endl;

    *p=20;
    cout << "after *p=20,a=" << a <<endl;
    return 0; 
 }