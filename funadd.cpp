#include <iostream>
using namespace std;

int addition(int a,int b){
    int sum=a+b;
    return sum;
}
int main() {
    int num1,num2;
    cout<<"Enter 1st number\n";
    cin>>num1;
    cout<<"\nEnter 2nd Number\n";
    cin>>num2;
    
    cout<<"\nSum ="<<addition(num1,num2);
    return 0;
}