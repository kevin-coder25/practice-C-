#include <iostream>
using namespace std;

int main() {
    int matrix[3][3];
    
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            matrix[i][j] = i+1+j*3; 
        }
    }
    cout<<"Matrix of 3 "<<endl;
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
           cout<<matrix [i][j]<<" ";
        }
        cout<<endl;
    }
    
    cout<<"The value of matrix 1 x 2 : "<<matrix[1][2];
    return 0;
}