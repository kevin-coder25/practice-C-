#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int b,d;
    cout<<"Enter 8 digit binary";
    cin>>b;
    d= (b%10)* pow(2,0)+
    ((b/10)%10)* pow(2,1)+
    ((b/100)%10)* pow(2,2)+
    ((b/1000)%10)* pow(2,3)+
    ((b/10000)%10)* pow(2,4)+
    ((b/100000)%10)* pow (2,5)+
    ((b/1000000)%10)* pow(2,6)+
    ((b/10000000)%10)* pow(2,7);
    cout<<"\nDecimal = "<<d;
    return 0;
}