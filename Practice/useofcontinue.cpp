#include <iostream>
using namespace std;

int main() {
    int num,a,b;
    char choice;
    do{
    cout<<"Enter number for table\n";
    cin>>num;
    cout<<"\nEnter 1st number you want to skip\n";
    cin>>a;
    cout<<"\nEnter 2nd Number you want to skip\n";
    cin>>b;
    cout<<"\nMultiplication table\n\a";
    for (int i=1; i<=10; i++){
        
        
        if(i==a || i==b){
           continue; 
        }
        cout<<num<<" * "<<i<<" = "<<num*i<<"\n";
        
    }
    cout<<"\n1st Skipped Number = "<<a;
    cout<<"\n2nd Skipped Number = "<<b;
    cout<<"\nPress any key to continue or e to exit\n";
    cin>>choice;
}while(choice!='e');
    return 0;
}