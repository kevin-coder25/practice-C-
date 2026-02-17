#include <iostream>
#include <string>
using namespace std;

int main(){
    
    string dt;
    
    cout<<"Enter data type = "<<endl;
    cin>>dt;
    
    if (dt == "int"){
        cout<<"Size of int = "<<sizeof(int)<<" bytes"<<endl;
    }
    else if(dt == "float"){
        cout<<"Size of float = "<<sizeof(float)<<" bytes"<<endl;
    }
    else if (dt == "char"){
        cout<<"Size of char = "<<sizeof(char)<<" bytes"<<endl;
    }
    else if (dt == "string"){
        cout<<"Size of string = "<<sizeof(string)<<" bytes"<<endl;
    }
    else if (dt == "double"){
        cout<<"Size of double = "<<sizeof(double)<<" bytes"<<endl;
    }
    else if(dt== "bool"){
        cout<<"Size of bool = "<<sizeof(bool)<<" byte"<<endl;
    }
    else
    cout<<"Invalid ";
    return 0;
}