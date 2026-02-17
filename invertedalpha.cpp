#include <iostream>
using namespace std;

int main() {
    int rows=26;
    for (int i= rows; i>=1; i--){
        
        for (int j=1; j<=rows -i; j++){
            cout<<"  ";
        }
        for(char ch = 65; ch < 65 +i; ch++){
        cout<<ch<<" ";
        }
     cout<<endl;
    }        
    return 0;
}