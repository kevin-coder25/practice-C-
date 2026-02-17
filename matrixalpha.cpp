#include <iostream>
using namespace std;

int main() {
    char matrix[3][3];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            matrix[i][j] = char(i*3 + j + 97); // fill with 'a', 'b', 'c' ...
            
        }
      //  cout << endl; // new line after each row
    }
    for (int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}