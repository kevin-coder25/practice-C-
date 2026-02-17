#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter a number : "<<endl;
    cin>>n;
    bool isPrime=true;
    
    for (int i=2; i*i<=n; i++){
        if (n%i == 0){
            isPrime=false;
        }
    }
    if (isPrime == true){
        cout<<"Prime Number";
    }else {
        cout<<"Non Prime number";
    }
    return 0;
}