//graph quadrants with nested if else

#include <iostream>
using namespace std;

int main() {
    
        int x,y;
        
        cout<<"Enter value of x = \n";
        cin>>x;
        cout<<"Enter value of y = \n";
        cin>>y;
    
        cout<<"\n\n";
        
        cout<<"x = "<<x<<endl;
        cout<<"y = "<<y<<endl;
    
        cout<<"\n\n";
    
        if (x>=0){
            if (y>=0){
                cout<<"\n1st Quadrant\n";
            }else {
                cout<<"\n4th Quadrant\n";
            }
        }
        if (x<0){
            if(y<0){
                cout<<"\n3rd Quadrant\n";
            }else {
                cout<<"\n2nd Quadrant\n";
            }
        }
    
    return 0;
}