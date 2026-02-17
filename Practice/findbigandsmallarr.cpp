#include <iostream>
using namespace std;

int main() {
    int arrn[3];
    for (int i=0; i<3; i++){
        
        cout<<i+1<<". Enter number = ";
        cin>>arrn[i];
        cout<<endl;
        
    }
    
    int big = arrn[0];
    int small= arrn[0];
    //biggest number
    if (arrn[1] > big && arrn[1] > arrn[2]){
        big = arrn[1];
    }else if (arrn[2] > big && arrn[2] > arrn[1]){
        big = arrn[2];
    }
    //smallest number
    if(arrn[1] < small && arrn[1] < arrn[2]){
        small = arrn[1];
    }else if (arrn[2] < small && arrn[2] < arrn[1]){
        small = arrn[2];
    }
    cout<<"\n\n";
    for (int i=0; i<3; i++){
        cout<<i+1<<". Original number = "<<arrn[i]<<endl;
    }
    cout<<"\n\n";
    cout<<"Biggest = "<<big;
    cout<<"\nSmallest = "<<small;
    
    return 0;
}