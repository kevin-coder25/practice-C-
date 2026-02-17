#include <iostream>
using namespace std;

int main() {
    
    int a, b, c;
    
    cout<<"Enter Your first number = "<<endl;
    cin>>a;
    cout<<"Enter Your second number = "<<endl;
    cin>>b;
    cout<<"Enter Your third number = "<<endl;
    cin>>c;
    
    if(a>=b && a>=c)
    cout<<"Largest Number is = "<<a<<endl;
    
    else if(b>=a && b>=c)
    cout<<"Largest Number is = "<<b<<endl;
        
    else
    cout<<"Largest Number is = "<<c<<endl;
    
    return 0;
}