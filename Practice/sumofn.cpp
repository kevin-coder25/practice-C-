#include <iostream>
using namespace std;

int main() {
    int n=5;
    int i=1;
    for(; i<=n;i++)
    {
        int num=1;
        for (int j=1; j<=i; j++)
        {
            cout<<num<<" + ";
            num++;
        }
        cout<<endl;
    }
    return 0;
}