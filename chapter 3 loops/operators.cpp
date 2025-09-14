#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int i=0;
    while(n>0){ // code for no of digits in the number.
        n=n/10;
        i++;
    }
    cout<<i;
    
}
