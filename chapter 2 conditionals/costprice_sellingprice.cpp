#include<iostream>
using namespace std;
int main(){
    int cp;
    cout<<"enter cost price: ";
    cin>>cp;
    int sp;
    cout<<"enter selling price: ";
    cin>>sp;
    if(sp-cp>0){
        cout<<"seller made profit of "<<sp-cp;
    }
    else if(sp==cp){
        cout<<"seller made no profit and no loss.";
    }
    else{
        cout<<"seller made loss of "<<cp-sp;
    }

}