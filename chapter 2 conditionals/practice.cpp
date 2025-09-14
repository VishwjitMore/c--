#include<iostream>
using namespace std;
int main(){
    int x=3,y,z;
    y=x=10;
    z=x>10; // for false condition it's value becomes 0.
    z=x<10;
    // z=x>=10; // for true condition it's value becomes 1.
    cout<<x<<" "<<y<<" "<<z;
}