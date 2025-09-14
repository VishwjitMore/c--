#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter the first number: ";
    cin>>a;
    cout<<"enter the second number: ";
    cin>>b;
    cout<<"enter the third number: ";
    cin>>c;
    if(a<b and a<c){
        cout<<a<<" the smallest.";
    }
    else if(b<a and b<c){
      cout<<b<<" the smallest."; // These question is also solved by using nested if else to reduce multiple condition.
    }
    else{
    cout<<c<<" the smallest.";
    }

}  