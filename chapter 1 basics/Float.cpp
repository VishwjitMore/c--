#include<iostream>
using namespace std;
int main(){
    float x=5,y=2;
    cout<<x+y<<"\n"; // 7
    cout<<x-y<<"\n"; // 3
    cout<<x*y<<"\n"; // 10
    cout<<x/y<<"\n"; // 2.5 it is correct because float data type is used.
    cout<<5/2<<"\n"; // here float data type is given but division of to integers is integer given here.
    cout<<5.0/2<<"\n"; // so,it has given the right answer.so,at least one integer is needed.
}