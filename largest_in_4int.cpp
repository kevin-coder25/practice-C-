#include <iostream>
using namespace std;

int main() {
    int a,b,c,d;
    
    cout<<"Enter 1st Number = "<<endl;
    cin>>a;
    cout<<"Enter 2nd Num = "<<endl;
    cin>>b;
    cout<<"Enter 3rd Num = "<<endl;
    cin>>c;
    cout<<"Enter 4th Num = "<<endl;
    cin>>d;
    
    cout<<"\n\n\n";
    
    if (a>b && a>c && a>d){
        cout<<"Largest = "<<a<<endl;
    }
    else if (b>a && b>c && b>d){
        cout<<"Largest = "<<b<<endl;
    }
    else if (c>a && c>b && c>d){
        cout<<"Largest = "<<c<<endl;
    }
    else if (d>a && d>b && d>c){
        cout<<"Largest = "<<d<<endl;
    }
    
    return 0;
}