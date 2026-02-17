#include <iostream>
using namespace std;

int main() {
    int row=25;
    
    
    for (int i=row; i>=0; i--)
    {
        char ch=65;
        for (int k=0; k<row -i; k++)
        {
            cout<<" ";
        }
        for (int j=0; j<=i; j++ )
        {
            cout<<ch;
            ch+=1;
            
        }
        
        cout<<endl;
        
    }
    return 0;
}