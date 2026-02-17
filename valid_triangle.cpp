#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout<<"Enter three sides length of triangle a,b,c \n";
    cout<<"a = ";
    cin>>a;
    cout<<"\n";
    cout<<"b = ";
    cin>>b;
    cout<<"\n";
    cout<<"c = ";
    cin>>c;
    cout<<"\n";
    
    if ((a+b)>c){
        if((a+c)>b){
            if((b+c)>a){
                cout<<"Valid Triangle";
            }else {
                cout<<"Not a valid triangle";
            }
        }else {
            cout<<"Not a valid triangle";
        }
    }else {
        cout<<"Not a valid triangle";
    }
    return 0;
}