//age comparison
#include <iostream>
using namespace std;

int main() {
    int age;
    
    cout<<"Enter your age = "<<endl;
    cin>>age;
    
    if (age >50){
        cout<<"You are older "<<endl;
    }
    else if (age >40 && age <=50){
        cout<<"You are young"<<endl;
    }
    else if (age >=30 && age <= 40){
        cout<<"You are teen"<<endl;
    }
    else 
        cout<<"Invalid";
    
    return 0;
}