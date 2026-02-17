#include <iostream>
using namespace std;

int main() {
    int saq_n;
    int saq_factorial=1;
    cout<<"Enter a number \n";
    cin>>saq_n;
    if (saq_n<0){
        cout<<"\nFactorial of negative number is not possible";
    }else {
        int i=1;
        while(i<=saq_n){
            saq_factorial *= i;
            i++;
        }
        cout<<"\nFacrorial of number "<<saq_n<<" = "<<saq_factorial<<"\n";
        cout<<"\n\n";
        cout<<"This program is designed by Saqib Hussain Khan\n";
        
    }
    return 0;
}