#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter no of terms: ";
    cin>>n;
    // for the series 4,7,10,13.....
    int a=4; //  this is the alternate method when last term is unknown.
    for(int i=1; i<=n; i++){ // here one extra variable is added and i is used as iteration only.
        cout<<a<<" ";
        a=a+3;
    }

}
    