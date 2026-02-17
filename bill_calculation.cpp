//bill calculation
#include <iostream>
using namespace std;

int main() {
    int units;
    int bill = 0;
    cout<<"Enter units = ";
    cin>>units;
    
    if (units <= 100){
        bill= units * 10;
    }else if (units > 100 && units <= 200){
        bill= units * 15;
    }else if (units > 200){
        bill= units * 20;
    }
    cout<<"Your bill = "<<bill;
    return 0;
}