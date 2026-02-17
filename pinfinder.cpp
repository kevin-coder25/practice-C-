#include <iostream>
using namespace std;

int pin(int a){
    int pinA=0;
    for (int i= 1; i<=a; i++){
        pinA = i;
    }
    return pinA;
}
int main() {
    int n;
    cout<<"Enter 4 digit pin"<<endl;
    cin>>n;
    
    cout<<"\nPin = "<<pin(n);
    
    return 0;
}