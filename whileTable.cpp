#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter your number : \n";
    cin>>n;
    cout<<"\n\n";
    cout<<"Multiplication of table "<<n<<endl;
    int i = 1;
    while(i<=10){
        cout<<n<<" x "<<i<<" = "<<n*i<<endl;
        i++;
    }
    return 0;
}