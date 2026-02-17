//graph quadrants with if else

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
        
        if (x>=0 && y>=0){
            cout<<"1st Quadrant\n";
        }else if (x<0 && y>=0){
            cout<<"2nd Quadrant\n";
        }else if (x<0 && y<0){
            cout<<"3rd Quadrant\n";
        }else if (x>=0 && y<0){
            cout<<"4th Quadrant\n";
        }else {
            cout<<"Error\n";
        }
    
    return 0;
}