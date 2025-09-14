#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter the first side: ";
    cin>>a;
    cout<<"enter the second side: ";
    cin>>b;
    cout<<"enter the third side: ";
    cin>>c;
    if((a+b)>c && (b+c)>a && (a+c)>b){
        cout<<"these three numbers are the sides of triangle.";
    }
    else{
        cout<<"these numbers are not the sides of triangle.";
    }
}