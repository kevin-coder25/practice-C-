#include <iostream>
using namespace std;

int main() {
    
    int n;
    cout<<"Enter your choice number: "<<endl;
    cout<<endl;
    cout<<"1. "<<"int"<<endl;
    cout<<"2. "<<"float"<<endl;
    cout<<"3. "<<"double"<<endl;
    cout<<"4. "<<"char"<<endl;
    cout<<"5. "<<"string"<<endl;
    cout<<"6. "<<"bool"<<endl;
    cin>>n;
    cout<<"\n\n";
    cout<<"______________________________"<<endl;
    cout<<"\n\n";
    switch(n){
        case 1:
        cout<<"Size of int = "<<sizeof(int)<<" bytes"<<endl;
        break;
        
        case 2:
        cout<<"Size of float = "<<sizeof(float)<<" bytes"<<endl;
        break;
        
        case 3:
        cout<<"Size of double = "<<sizeof(double)<<" bytes"<<endl;
        break;
        
        case 4:
        cout<<"Size of char = "<<sizeof(char)<<" bytes"<<endl;
        break;
        
        case 5:
        cout<<"Size of string = "<<sizeof(string)<<" bytes"<<endl;
        break;
        
        case 6:
        cout<<"Size of bool = "<<sizeof(bool)<<" byte"<<endl;
        break;
    }
    
    return 0;
}