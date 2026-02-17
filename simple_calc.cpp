//cal
#include <iostream>
using namespace std;


int main() {
    
    int num1, num2;
    char op;
    cout << "Enter Your 1st Number = ";
    cin>>num1;
    
    cout<<"Enter Your 2nd Number = ";
    cin>>num2;
    
    cout<<"Enter your operator (+,-,*,/)";
    cin>>op;
    
    if(op=='+'){
        cout<<"Sum of your numbers are = "<<num1 + num2;
    }
    else if (op=='-'){
        cout<<"Subtraction of your numbers are = "<<num1-num2;
    }
    else if(op=='*'){
        cout<<"Multiplication of your numbers are = "<<num1*num2;
    }
    else if (op=='/'){
        cout<<"Division of your numbers are = "<<num1/num2;
    }
    else 
    cout<<"Error";
    return 0;
}