#include<iostream>
using namespace std;
int main(){
    int r,s,a;
    cout<<"Enter age of Ram: ";
    cin>>r;
    cout<<"Enter age of Shyam: ";
    cin>>s;
    cout<<"Enter age of Ajay: ";
    cin>>a;
    if(r<s){
        if(r<a){
            cout<<"Ram is the youngest.";
        }
        else{
            cout<<"Ajay is the youngest.";
        }
    }
    else{
        if(s<a){
            cout<<"Shyam is the youngest.";
        }
        else{
            cout<<"Ajay is the youngest.";
        }
    }
}