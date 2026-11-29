#include <iostream>

#include <string>
using namespace std;

int main() {
    int scores[5] = {90,85,78,92,88};

    cout << "scores[0]:" << scores[0] << endl;
    cout << "scores[1]:" << scores[1] << endl;
    cout << "scores[2]:" << scores[2] << endl;

    int sum = 0;
    for (int i=0;i<5;i++){
        sum =sum + scores[i];
    }
    cout << "sum:" << sum << endl;

    string name = "NingYang";
    cout << "name =" << name <<endl;
    cout <<"length =" <<name.length() <<endl;
    
    return 0;

}