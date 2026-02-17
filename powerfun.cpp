#include <iostream>
using namespace std;

int power (int base, int exp){
    int calc =1;
    for(int i=1; i<=exp; i++){
    
        calc *= base;
    }
    return calc;
}

int main() {
    int n;
    int p;
    cin>>n;
    cin>>p;
    
    cout<<power(n,p);
    
    return 0;
}