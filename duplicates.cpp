#include <iostream>
using namespace std;

int main() {
    int arr[3] = {2, 3, 2};
    int size = 1;
    int sim = arr[0];
    for (int i= 0; i< 3; i++){
        if(arr[i] != sim){
            size++;
        }
    }
    for (int i=0; i<size; i++){
        cout<<arr[i];
    }
    return 0;
}