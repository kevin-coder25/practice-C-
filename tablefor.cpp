#include <iostream>
using namespace std;

int main() {
    float num, task=1;
    
    for (int i=1; i==task;){
        
    cout<<"Enter a number = ";
    cin>>num;
    if (num != 0){    
    cout<<"\n\n";
    cout<<"Table of "<<num<<" : \n";
    cout<<"\n\n";
    for (int j=1; j<=10; j++){    
    cout<<num<<" x "<<j<<" = "<<num*j<<endl;
    }
    cout<<"\nWould you like to perform again ";
    cout<<"\n1. Yes";
    cout<<"\n2. No";
    cout<<"\n";
    cin>>task;
        if(task != 1){
            cout<<"\nThank You";
        }
    }else {
        task=num;
        cout<<"\nError: Number is 0";
    }
    }
    
        
    return 0;
}