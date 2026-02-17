#include <iostream>
using namespace std;

int main() {
    int saq_num;
    int saqPosCounter=0,saqNegCounter=0;
    int saqSumAll=0;
    do{
       cout<<"Enter a number\n";
       cin>>saq_num;
        if (saq_num>0){
            saqPosCounter++;
        }
        if (saq_num<0){
            saqNegCounter++;
        }
        
        saqSumAll+=saq_num;
        
    }while (saq_num!=0);
    
    cout<<"\nPositive Count = "<<saqPosCounter;
    cout<<"\nNegative Count = "<<saqNegCounter;
    cout<<"\nSum = "<<saqSumAll;
    cout<<"\n\n";
    
    cout<<"This program is designed by Saqib Hussain Khan";
    
    return 0;
}