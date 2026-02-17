#include <iostream>
using namespace std;

int main() {
    char ch;
    cout<<"Enter a character/Alphabet: \n";
    cin>>ch;
    
    if (ch >= 'A' && ch<='Z'){
        cout<<ch<<" Uppercase";
    }else if(ch>='a' && ch<='z'){
        cout<<ch<<" Lowercase";
    }else {
        cout<<ch<<" is a symbol";
    }
    return 0;
}