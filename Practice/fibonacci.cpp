#include <iostream>
using namespace std;

int main() {
    int num;
    int a=0, b=1, next;
    cout<<"\nEnter a number = ";
    cin>>num;
    
    cout<<"\n\nFibonacci Series\n";
    
    for (int i = 0; i <= num; i++){
        
        cout<<a<<" ";
        next = a+b;
        a=b;
        b=next;
    }
    return 0;
}