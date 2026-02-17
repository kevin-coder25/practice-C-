#include <iostream>
using namespace std;

int sum(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int mul(int a, int b) {
    return a * b;
}

float divide(int a, int b) {
    return float(a) / float(b);
}
int main() {
    
    int choice;
    cout<<"Select an Option\n";
    cout<<"1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n";
    cin>>choice;
    
    switch(choice){
        
        case 1: {
            int num1, num2;
            cout<<"\nEnter First Number = ";
            cin>>num1;
            cout<<"\nEnter 2nd Number = ";
            cin>>num2;
            
            cout<<"\nResult = "<<sum(num1,num2);
            break;
        }
        case 2:{
            int num1, num2;
            cout<<"\nEnter First Number = ";
            cin>>num1;
            cout<<"\nEnter 2nd Number = ";
            cin>>num2;
            
            cout<<"\nResult = "<<sub(num1,num2);
            break;
        }
        case 3:{
            int num1, num2;
            cout<<"\nEnter First Number = ";
            cin>>num1;
            cout<<"\nEnter 2nd Number = ";
            cin>>num2;
            
            cout<<"\nResult = "<<mul(num1,num2);
            break;
        }
        case 4:{
            int num1, num2;
            cout<<"\nEnter First Number = ";
            cin>>num1;
            cout<<"\nEnter 2nd Number = ";
            cin>>num2;
            
            if (num2 == 0){
                cout<<"\nCannot divided by zero";
            }
            else {
            cout<<"\nResult = "<<divide(num1,num2);
        }
        }
    }
    return 0;
}