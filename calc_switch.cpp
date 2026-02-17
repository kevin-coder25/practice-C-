//calculator
#include <iostream>
using namespace std;

int main() {
    int a,b,task=1;
    char op;
        
    for (int i=1; i==task; ){
            
    cout<<"\nEnter 1st Number = ";
    cin>>a;
    cout<<"\nEnter 2nd Number = ";
    cin>>b;
    cout<<"\nSelect operator (+,-,*,/) : ";
    cin>>op;
    
    switch(op)
    {
        case '+' :
                cout<<"\nSum = "<<a+b;
        break;
        
        case '-' :
                cout<<"\nSub = "<<a-b;
        break;
        
        case '*' :
                cout<<"\nMul = "<<a*b;
        break;
        
        case '/' :
                if (b != 0)
        {
                cout<<"\nDiv = "<<float(a)/float(b);
        }else {
            cout<<"\nCannot divided by 0 ";
        }
        break;
    }
            cout<<"\nWould to like to perform another task: \n";
            cout<<"1. Yes\n";
            cout<<"2. No\n";
            cin>>task;
            if (task!=1){
                    cout<<"\nThank you for using it.";
            }
    }
            
    return 0;
}