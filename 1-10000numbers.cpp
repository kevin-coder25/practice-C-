#include <iostream>
using namespace std;

int main() {
    
    for(int i= 1; i<10000; i++)  //for continous numbers
    {
        if(i>=1 && i<10)
        {
            cout<<"000"<<i<<endl;
        }

        else if(i>=10 && i<100)
        {
        	cout<<"00"<<i<<endl;
        }
        else if(i>=100 && i<1000)
        {
        	cout<<"0"<<i<<endl;
        }
        else (cout<<i<<endl);
    } 
    
    return 0;
}