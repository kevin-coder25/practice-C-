#include <iostream>
using namespace std;
int main() {
    int num1, num2,num3,num4;
    int largest = 0;
    cout<<"Enter four numbers: \n";
    cout<<"1st Number = ";
    cin>>num1;
    cout<<"\n";
    cout<<"2nd Number = ";
    cin>>num2;
    cout<<"\n";
    cout<<"3rd Number = ";
    cin>>num3;
    cout<<"\n";
    cout<<"4th Number = ";
    cin>>num4;
    cout<<"\n";
    
    if (num1 > num2){
        if(num1>num3){
            if(num1>num4){
                largest=num1;
            }else {
                largest =num4;
            }
        }else{
            largest=num3;
        }
    }else{
        if(num2>num3){
        if(num2>num4){
            largest=num2;
        }else {
            largest=num4;
        }
        }else {
            if (num3>num4){
                largest=num3;
            }else{
                largest=num4;
            }
        }
    }
    cout<<"Largest Number = "<<largest;
    
    return 0;
}