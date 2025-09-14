#include<iostream>
using namespace std;
int main(){
    // int m;
    // cout<<"enter the no of rows: ";
    // cin>>m;
    // int n;
    // cout<<"enter the no of columns: ";
    // cin>>n;
    // for(int i=1;i<=m;i++){ // rows = m
    //     for(int j=1;j<=n;j++){ // columns = n
    //     cout<<"*";
    //     }
    //     cout<<"\n";
    // }
    // now this is the code for square shape.
    int n;
    cout<<"enter the value of rows or columns: ";
    cin>>n;
    for(int i=1;i<=n;i++){  // for rows
           for(int j=1;j<=n;j++){ //for columns.
            cout<<"* ";
           }
        cout<<"\n";
    }
}