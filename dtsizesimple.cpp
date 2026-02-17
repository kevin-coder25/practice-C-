#include <iostream>
#include <string>
using namespace std;

int main() {
    
    string dt;
    
    cout<<"\nEnter 'Data type Size' for their sises!"<<endl;
    cin>>dt;
    cout<<"\n\n";
    cout<<"Size of data types are below: "<<endl;
    cout<<"\n";
    
    cout<<"int \t"<<" = "<<sizeof(int)<<" bytes"<<endl;
    cout<<"float \t"<<" = "<<sizeof(float)<<" bytes"<<endl;
    cout<<"double \t"<<" = "<<sizeof(double)<<" bytes"<<endl;
    cout<<"char \t"<<" = "<<sizeof(char)<<" bytes"<<endl;
    cout<<"string \t"<<" = "<<sizeof(string)<<" bytes"<<endl;
    cout<<"bool \t"<<" = "<<sizeof(bool)<<" byte"<<endl;
    
    return 0;
}