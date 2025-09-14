#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter The Number: ";
    cin>>x;
    // if(x%5==0){
    //     cout<<"Given number is divisible by 5";
    // }
    // else{
    //     cout<<"Given number is not divisible by 5";
    // }
    // the following code is written for abssolute value.
    if(x>=0){
        cout<<"Absolute value is: "<<x;
    }
    else{
        cout<<"Absolute value is: "<<-x;
    }
}