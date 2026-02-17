#include <iostream>
using namespace std;

int main() {
    int a,b,c;
    cout<<"Enter sides: ";
    cout<<"\na = ";
    cin>>a;
    cout<<"\nb =";
    cin>>b;
    cout<<"\nc =";
    cin>>c;
    
    if (a==b){
        if(b==c){
            cout<<"\nEquilateral triangle";
        }else {
            cout<<"\nIsosceles triangle";
        }
    }else {
        cout<<"\nScalene Triangle";
    }
    return 0;
}