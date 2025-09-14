#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter tne number: ";
    cin>>n;
    if(n>99 & n<1000){ // and is used for both.
        cout<<"number is three digit number.";
    }
    else{
        cout<<"the number is not three digit number.";
    }

}