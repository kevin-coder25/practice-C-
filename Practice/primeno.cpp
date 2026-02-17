#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num;
    cin>>num;
    if (num<=1){
        cout<<"Not Prime";
    }else {
        bool isPrime=true;
        for(int i=2; i<=sqrt(num); i++){
         if (num % i == 0){
             isPrime=false;
         }
    }
        if (isPrime){
            cout<<"Prime";
        }else {
            cout<<"Not Prime";
        }
    }
    return 0;
}