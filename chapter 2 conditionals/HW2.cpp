#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter the No: ";
    cin>>x;
    if((x%5==0 or x%3==0) and (x%15!=0)){
        cout<<"The no is divisible by 5 or 3 but not divisible by 15.";
        }
    else{
        cout<<"the no doesn't follow the given condition.";
    }
}