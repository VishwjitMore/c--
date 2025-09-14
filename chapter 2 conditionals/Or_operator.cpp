#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter tne number: ";
    cin>>n; // the code is written to find the no is diivisible by 5 or 3.
    if(n%5==0 and n%3==0){
        cout<<"the no is divisible by 5 and 3 both.";
    }
    else if(n%5==0 or n%3==0){
        cout<<"tne no is divisible by 5 or 3.";
    }
    else{
        cout<<"the no is neither divisible by 5 nor by 3.";
    }
}