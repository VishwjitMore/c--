#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter the first no: ";
    cin>>a;
    char ch;
    cout<<"enter the method: "; // it is solved in switch case in university paper.
    cin>>ch;
    cout<<"enter the second no: ";
    cin>>b;
    if(ch=='+'){
        cout<<a+b;
    }
    else if(ch=='-'){
        cout<<a-b;
    }
    else if(ch=='*'){
        cout<<a*b;
    }
    else if(ch=='/'){
        cout<<a/b;
    }
    else{
        cout<<"Invalid operator.";
    }
//     switch(ch){ // it os solved by using switch statement.
//         case '+':
//         cout<<a+b;
//         break;
//         case '-':
//         cout<<a-b;
//         break;
//         case '*':
//         cout<<a*b;
//         break;
//         case '/':
//         cout<<a/b;
//         break;
//         default:
//         cout<<"Invalid operator.";
//     }
}