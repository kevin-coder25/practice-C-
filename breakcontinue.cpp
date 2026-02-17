#include <iostream>
using namespace std;
int x=50;
int main() {
    for(int i=1; i<=10; i++){
        if(i==5){
            continue;
        }
        if(i==8){
            break;
        }
        cout<<i<<" ";
    }
    int x= 100;
    cout<<x<<endl;
    cout<<::x;
    return 0;
}