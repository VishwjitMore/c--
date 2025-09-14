#include<iostream>
using namespace std;
int main(){
    int x=5;
    cout<<x<<"\n";
    ++x; // pre increment.
    cout<<x<<"\n";
    x++; // post increment.
    cout<<x<<"\n";
    x--; // post decrement.
    cout<<x<<"\n";
    --x; //pre decrement. 
    cout<<x<<"\n";
    cout<<x<<"\n";
    cout<<x++<<"\n"; //first print x and then add.
    cout<<x<<"\n"; //print added x.
    cout<<x<<"\n";
    cout<<++x<<"\n"; //first add and then print.
    cout<<x<<"\n"; //print x with 1 is already added.same is used for decrement.
}