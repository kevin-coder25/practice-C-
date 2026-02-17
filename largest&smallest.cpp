//largest & smallest
#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    
    cout<<"Enter your first number"<<endl;
    cin>>a;
    cout<<"Enter your second number"<<endl;
    cin>>b;
    cout<<"Enter your third number"<<endl;
    cin>>c;
    
    cout<<"Your first number is = "<<a<<endl;
    cout<<"Your second number is = "<<b<<endl;
    cout<<"Your third number is = "<<c<<endl;
    
    int largest=a;
    int smallest=a;
    
    if (b>a && b>c){
        largest=b;
    }
    else if (c>a && c>b){
        largest =c;
    }
    if (b<a && b<c){
        smallest=b;
    }
    else if (c<a && c<b){
        smallest =c;
    }
    cout<<"\n\n\n";
    cout<<"Largest Number is = "<<largest<<endl;
    cout<<"SmallesT number is = "<<smallest<<endl;
    
    
    return 0;
}