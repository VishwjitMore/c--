#include<iostream>
using namespace std;
int main(){
    int l;
    cout<<"enter the length of rectangle: ";
    cin>>l;
    int b;
    cout<<"enter the breadth of rectangle: ";
    cin>>b;
    int a=l*b;
    int p=2*(l+b);
    if(a>p){
        cout<<"area is greater than perimeter.";
    }
    else if(a==p){
        cout<<"area and perimeter is same.";
    }
    else{
        cout<<"perimeter is greater than area.";
    }
}