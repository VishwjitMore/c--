#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number: ";
    cin>>n;
    int i=1;
    int sum=0;
    while(i<=n){
        sum=sum+i;
        i++;
        
    }
    cout<<sum<<"\n";
    return 0;
}    
// #include<iostream>
// using namespace std;

// int main() {
//     int n, sum = 0;
//     cout << "Enter a positive integer: ";
//     cin >> n;

//     int i = 1;
//     while (i <= n) {
//         sum += i;
//         i++;
//     }

//     cout << "Sum of numbers from 1 to " << n << ": " << sum << endl;
//     return 0;
// }

