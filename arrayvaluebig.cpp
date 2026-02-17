#include <iostream>
using namespace std;

int biggest (int size, int arr[]){
    int big = arr[0];
    for (int i=0; i<size; i++){
        if (arr[i] > big){
            big = arr[i];
        }
    }
    return big;
}
int smallest (int size, int arr[]){
    int small = arr[0];
    for (int i=0; i<size; i++){
        if (arr[i] < small){
            small = arr[i];
        }
    }
    return small;
}


int main() {
    int size;
    cout<<"How many values will pass: ";
    cin>>size;
    cout<<"\n";
    int arr_Value[size];
    for (int i=0; i<size; i++){
        cout<<"Enter value No. "<<i+1<<" = ";
        cin>>arr_Value[i];
        cout<<endl;
    }
    
    cout<<"Biggest = "<<biggest(size,arr_Value);
    cout<<endl;
    cout<<"Smallest = "<<smallest(size,arr_Value);
    
    return 0;
}