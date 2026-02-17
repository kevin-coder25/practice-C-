//vowel or consonant
#include <iostream>
using namespace std;
int main() {
    
    
    char x;
    
    cout<<"Enter your word"<<endl;
    cin>>x;
    
    if(x== 'a' || x=='A' || x=='i'||x=='I'||x=='o'||x=='O'||x=='u'||x=='U'){
        cout<<" Its a vowel ";
    }
    else 
    cout<<"Its a Consonant";
    
    
    return 0;
}