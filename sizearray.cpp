#include <iostream>
using namespace std;

int main() {
    int size;
    cout<<"Enter size";
    cin>>size;
    cout<<endl;
    int arr[size];
    for(int i=0; i<size; i++){
        cout<<"Enter value No."<<i+1<<" = ";
        cin>>arr[i];
    }
    

    if (size == 0) return 0; // handle empty array

    // Step 1: Count total unique elements
    int k = 0;       // count of unique elements after the first
    int j_val = arr[0];  // last unique value

    for (int i = 1; i < size; i++) {
        if (arr[i] != j_val) {
            k++;
            j_val = arr[i];
        }
    }

    int totalUnique = k + 1;   // include first element
    cout << "Total unique elements = " << totalUnique << endl;

    // Step 2: Remove duplicates in-place
    int j_idx = 0;  // index of last unique element
    for (int i = 1; i < size; i++) {
        if (arr[i] != arr[j_idx]) {
            j_idx++;
            arr[j_idx] = arr[i];
        }
    }
    int newSize = j_idx + 1;

    // Step 3: Print unique elements
    cout << "Array after removing duplicates:\n";
    for (int i = 0; i < newSize; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}