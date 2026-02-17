//grading system
#include <iostream>
using namespace std;

int main() {
    float percentage;
    
    cout<<"Enter your percentage"<<endl;
    cin>>percentage;
    
    if (percentage >80){
        cout<<" A+ ";
    }
    else if (percentage >70 && percentage <=80){
        cout<<" A ";
    }
    else if (percentage >60 && percentage <=70){
        cout<<" B ";
    }
    else if (percentage >50 && percentage <=60){
        cout<<" C ";
    }
    else if (percentage >40 && percentage <=50){
        cout<<" D ";
    }
    else
    cout<<" Fail ";
    
    return 0;
}