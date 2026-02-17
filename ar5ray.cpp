#include <iostream>
using namespace std;

int main() {
    int arr[3];
    for(int i=0; i<3; i++){
        cout<<"Enter "<<i+1<<"st number"<<endl;
        cin>>arr[i];
    }
    for(int i=0; i<3; i++){
        cout<<i+1<<"st Number ="<<arr[i]<<endl;
    }
    for(int i=2; i>=0; i--){
        cout<<i+1<<" Number "<<arr[i]<<endl;
    }
    return 0;
}