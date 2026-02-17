#include <iostream>
using namespace std;

int main() {
    int num;
    bool isDivisible=true;
    cout<<"Enter a number \n";
    cin>>num;
    for (int i=1; i<=9; i++){
        if (num%i !=0){
            isDivisible=false;
            break;
        }
    }
        if (isDivisible){
            cout<<"\nThis number is divisible by 1-9\n";
        }
        else {
            cout<<"\nThis number is not divisible by 1-9\n";
        }
    
    return 0;
}