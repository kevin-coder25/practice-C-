#include <iostream>
using namespace std;

int main(){
    int num,sum=0,rem;
    cout<<"Enter a number: \n";
    cin>>num;
    if (num<=0){
        cout<<"\nYour entered number is zero or negative.";
    }
    do{
        rem=num%10;
        sum+=rem;
        num/=10;
    }while (num>0);
    
    cout<<"\nSum = "<<sum;
    return 0;
}