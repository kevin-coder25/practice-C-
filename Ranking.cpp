#include <iostream>
using namespace std;

int main() {
    int level;
    cout<<"Enter your level \n";
    cin>>level;
    
    if(level <=6){
        cout<<"Bronze";
    }
    else if(level >6 && level <=15){
        cout<<"Gold";
    }
    else if (level >15 && level <=25){
        cout<<"Platinium";
    }
    else if (level >25 && level <=35){
        cout<<"Diamond";
    }
    else {
        cout<<"Heroic";
    }
    
    
    
    return 0;
}