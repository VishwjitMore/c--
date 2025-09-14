#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number: ";
    cin>>n;
    int f=1; // highest factor is stored.
    for(int i=1; i<n; i++){ //here various methods are used to solve.
        if(n%i==0) f=i;
    }
    cout<<f;
     
}