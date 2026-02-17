#include <iostream>
using namespace std;
int main() {
    int rows= 4;
    
    int i =1;
    do{
        
        int j=1;
        while(j<=rows-i){
            cout<<" ";
            j++;
        }
        int k=1;
        while (k<=2*i-1){
            cout<<"*";
            k++;
        }
        cout<<endl;
        i++;
    }while(i<=rows);
    return 0;
}