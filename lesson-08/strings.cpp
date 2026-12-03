#include <iostream>
#include <string>
using namespace std;

int main () {
    //单个字符
    char c='A';
    cout << "字符c=" << c << endl;
    cout << "c的ASCII码=" << int(c) << endl;

    //C风格字符数组
    char greeting[]="Hello";
    cout << "字符数组greeting=" << greeting <<endl;
    cout << "greeting数组长度=" << sizeof(greeting) << endl;

    //C++ string类型
    string s="Hello";
    cout << "string=" << s << endl;
    cout << "s的长度=" << s.length() << endl;

    string full =s+ " World";
    cout << "拼接后=" << full << endl;


return 0;
}