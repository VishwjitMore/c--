#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the no of terms: ";
    cin>>n; // ihave to use for the series 1,3,5,7.....
    // for(int i=1; i<=2*n-1;i=i+2){
    //     cout<<i<<" ";
    // }
    for(int i=4; i<=3*n+1; i=i+3){ // for the series 4,7,10,13....
        cout<<i<<" ";
    }

}