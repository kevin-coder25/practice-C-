#include <iostream>
using namespace std;
int main() {
    int num1, num2, num3, num4;
    cout<<"1st number = ";
    cin>>num1;
    cout<<"\n";
    cout<<"2nd number = ";
    cin>>num2;
    cout<<"\n";
    cout<<"3rd number = ";
    cin>>num3;
    cout<<"\n";
    cout<<"4th number = ";
    cin>>num4;
    
    int largest = num1;
    if (num2>largest){
        largest=num2;
    }
    if(num3>largest){
        largest=num3;
    }
    if(num4>largest){
        largest=num4;
    }
    cout<<"Largest = "<<largest;
    return 0;
}