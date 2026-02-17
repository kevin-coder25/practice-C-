#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter a number : "<<endl;
    cin>>n;
    int oddSum=0;
    int i=1;
   
    while(i<=n){
        if(i % 2 != 0){
           oddSum+=i; 
        }
        i++;
    }
    cout<<"Sum of odd = "<<oddSum;
    return 0;
}