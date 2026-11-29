#include <iostream>
using namespace std;
 int add (int x,int y){
    return x+y;
 }
  
 int main(){
    int a=3;
    int b=5;

    int sum=add(a,b);
    cout <<"sum=" <<sum <<endl;
    cout <<"add(a,b)=" <<add(a,b) <<endl;
    return 0;
 }