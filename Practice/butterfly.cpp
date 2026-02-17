#include <iostream>
using namespace std;

int main() {
    int n=4;
    //outer loop1
    for (int i=1; i<=n; i++){
        //'*'
        for(int j=1; j<=i; j++){
            cout<<'*';
        }
        //spaces
        for (int k=1; k<=(n-i)*2; k++){
            cout<<" ";
        }
        //'*'
        for (int l=1; l<=i; l++){
            cout<<'*';
        }
        
        cout<<endl;
    }
    //outer loop2
    for(int m=n; m>=1; m--){
        //stars
        for (int i=1; i<=m; i++){
            cout<<'*';
        }
        //spaces
        for (int j=1; j<=(n-m)*2; j++){
            cout<<" ";
        }
        //stars
        for (int l=1; l<=m; l++){
            cout<<'*';
        }
        
        cout<<endl;
    }
    return 0;
}