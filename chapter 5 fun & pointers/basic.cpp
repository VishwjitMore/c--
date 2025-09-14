  #include<iostream>
using namespace std;
void india(){
    cout<<"you are in india.\n";
    return; // function ends because of return.
}
void usa(){
    cout<<"you are in usa.\n";
}
int main(){
    india(); // main function works first.
    cout<<"you are in main.\n";
    usa();
}