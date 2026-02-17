#include <iostream>
using namespace std;

int main(){
    
    float celsius, fahrenheit, kelvin;
    
    cout<<"Enter temperature in Celsius = "<<endl;
    cin>>celsius;
    
    fahrenheit = (celsius * 9/5) +32;
    kelvin = celsius + 273.15;
    
    cout<<"\nTemperature in Kelvin = "<<kelvin<<" K"<<endl;
    cout<<"\nTemperature in Fahrenheit = "<<fahrenheit<<" F"<<endl;
    
    return 0;
}