#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number: ";
    cin>>n;
    bool flag=true; // true means prime.
    for(int i=2; i<=n-1; i++){
        if(n%i==0){
            flag=false; // false means composite.
            break; // to get out of the loop.
        }
    }
    if(n==1) cout<<"not both.";
    else if(flag==true) cout<<"prime.";
    else cout<<"composite.";

}