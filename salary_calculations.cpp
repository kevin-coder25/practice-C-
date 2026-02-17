#include <iostream>
using namespace std;

int main() {
    int basic_salary;
    float salary = 0, total_salary = 0;
    cout<<"Enter your basic salary = ";
    cin>>basic_salary;
    if (basic_salary <= 20000){
        salary = (basic_salary + (basic_salary * 0.20));
    }else if (basic_salary > 20000){
        salary = (basic_salary + (basic_salary * 0.30));
    }
    total_salary = (salary + (basic_salary * 0.10));
    
    cout<<"\nYour salary with all allowances = "<<total_salary;
    return 0;
}