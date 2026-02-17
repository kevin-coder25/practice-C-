#include <iostream>
using namespace std;

int main() {
    int m;
    
    cout<<"Enter your Number for table\n";
    cin>>m;
    
    cout<<"\nMultiplication table of number = "<<m<<endl;
    cout<<"\n\n";
    
    for(int n=1; n<=10; n++)
    {
        cout<<m<<" x "<<n<<" = "<<m*n<<endl;
    }
    
    return 0;
}