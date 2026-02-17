#include <iostream>
using namespace std;

int main() {
    
    int a,b,c;
    
    cout<<"Enter your 1st number = "<<endl;
    cin>>a;
    
    cout<<"Enter your 2nd number = "<<endl;
    cin>>b;
    
    cout<<"\n\n";
    
    cout<<"Your 1st number before swapping = "<<a<<endl;
    cout<<"Your 2nd number before swapping = "<<b<<endl;
    
    c=a;
    a=b;
    b=c;
    
    cout<<"\n\n";
    
    cout<<"Your 1st number after swapping = "<<a<<endl;
    cout<<"Your 2nd number after swapping = "<<b<<endl;
    
    return 0;
}