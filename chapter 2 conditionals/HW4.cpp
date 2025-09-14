#include<iostream>
using namespace std;
int main(){
    int x,y;
    cout<<"Enter X co ordinate: ";
    cin>>x;
    cout<<"Enter y co ordinate: ";
    cin>>y;
    if(x>0 and y>0){
        cout<<"In the first quadrant.";
    }
    else if(x<0 and y>0){
        cout<<"In the second quadrant.";
    }
    else if(x<0 and y<0){
        cout<<"In the third quadrant.";
    }
    else if(x>0 and y<0){
        cout<<"In the fourth quadrant.";
    }
    else if(x!=0 and y==0){
        cout<<"On the X axis.";
    }
    else if(x==0 and y!=0){
        cout<<"On the Y axis.";
    }
    else{
        cout<<"On the origin.";
    }
}

