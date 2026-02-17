#include <iostream>
using namespace std;

int main() {
    int table;
    cout<<"Enter a number = ";
    cin>>table;
    int itr;
    cout<<"Enter iteration = ";
    cin>>itr;
    for (int i = 1; i<=itr;i++){
        cout<<table<<" x "<<i<<" = "<<table*i<<endl;
    }
    return 0;
}