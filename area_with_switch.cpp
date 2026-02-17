//shapes area 
#include <iostream>
using namespace std;

int main() {
    int choice;
    float area;
    cout<<"Select a shape to find its Area\n";
    cout<<"1. Circle\n2. Rectangle\n3. Triangle\n";
    cin>>choice;
    
    switch(choice)
    {
        case 1:
                int radius;
                cout<<"\nEnter Radius of Circle = ";
                cin>>radius;
                area = 3.14 * radius * radius;
                cout<<"\nArea of Circle = "<<area;
        break;
        
        case 2:
                int length, width;
                cout<<"\nEnter length of rectangle = ";
                cin>>length;
                cout<<"\nEnter width of rectangle = ";
                cin>>width;
                area = length * width;
                cout<<"\nArea of Rectangle = "<<area;
        break;
        
        case 3:
                int base, height;
                cout<<"\nEnter base of triangle = ";
                cin>>base;
                cout<<"\nEnter height of triangle = ";
                cin>>height;
                area = 0.5 * base * height;
                cout<<"\nArea of Triangle = "<<area;
        break;
        
        default:
                cout<<"Invalid Choice";
    }
    return 0;
}