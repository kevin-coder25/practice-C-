#include <iostream>
using namespace std;

int main() {
    
    char gender;
    
    cout<<"Enter your gender as M or F : \n";
    cin>>gender;
    
    cout<<"\n\n";
    
    if (gender =='M' || gender =='m'){
        cout<<"\nYou are Male\n";
    }else if (gender =='F' || gender =='f'){
        cout<<"\nYou are Female \n";
    }else {
        cout<<"\nIncorrect input\n";
    }
    return 0;
}