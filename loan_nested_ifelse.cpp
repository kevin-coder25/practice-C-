//bank loan policy with nested if else 

#include <iostream>
using namespace std;

int main() {
    int age, salary;
    
    cout<<"Enter your age : \n";
    cin>>age;
    cout<<"Enter your current salary : \n";
    cin>>salary;
    
    cout<<"\n\n";
    
    cout<<"Your age is : "<<age<<"\n";
    cout<<"Your current salary is : "<<salary<<"\n";
    
    cout<<"\n\n";
    
    if (age >20){
        
        if (salary >50000){
            cout<<"\nCongratulations!! you are eligible for Loan\n";
        }else {
            cout<<"\nYour current salary does not meet the criteria. Therefore you are not eligible.\n";
        }
    }else {
        cout<<"\nYour age does not meet the criteria. Therefore you are not eligible.\n";
    }
    return 0;
}