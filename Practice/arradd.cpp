#include <iostream>
using namespace std;

int main() {
    int arr[3];
    char choice;
    
    for (int i=0; i<3; i++){
        cout<<i+1<<". Enter number = ";
        cin>>arr[i];
        cout<<endl;
    }
    
    cout<<"Select operator (+ - * /): ";
    cin>>choice;
    cout<<endl;
    
    switch (choice){
        case '+' : {
            int add =0;
            for (int i=0; i<3; i++){
                add += arr[i];
            }
            cout<<"\nAddition = "<<add;
        }
    }
    
    return 0;
}