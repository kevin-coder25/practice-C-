#include <iostream>
using namespace std;

int main() {
    int num;
    
    cout<<"Enter a number "<<"\n";
    cin>>num;
    
    if(num % 5 == 0){
        if (num % 11 == 0){
            cout<<"Divisible by both 5 & 11";
        }
    }else {
        cout<<"Not divisible 5 & 11";
    }
    return 0;
}