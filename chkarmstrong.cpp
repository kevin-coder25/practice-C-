#include <iostream>
#include <cmath>
using namespace std;

int main() {
    
    int n, count=0,sum=0;
    cout<<"Enter number \n";
    cin>>n;
    int org=n;
    int temp=n;
    for (;temp>0;){
        count++;
        temp /=10;
    }
    temp = n;
    while(temp>0){
        
    int    digit = temp % 10;
        sum += pow(digit, count);
        temp /= 10;
    }
    
    if (org == sum){
        cout<<"\nArmstrong number";
    }else {
        cout<<"\n Not a armstrong Number";
    }
    return 0;
}