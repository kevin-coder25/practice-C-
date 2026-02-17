#include <iostream>
using namespace std;

int main() {
    int kBalance = 100000;
    int kWithdraw, kTransfer, kOptions;
    int kAccount;
    
    cout<<"Welcome\nPlease select a option: \n"
    <<"1. Withdraw\n2. Transfer\n3. Balance Inquiry\n";
    cin>>kOptions;
    cout<<"\n\n";
    
    switch (kOptions){
    case 1 : 
            cout<<"\nWithdraw"<<"\nEnter a accout number\n";
            cin>>kAccount;
            cout<<"\nEnter your withdraw amount: ";
            cin>>kWithdraw;
            cout<<"\nCollect your cash: "<<kWithdraw;
            cout<<"\nRemaining balance = "<<kBalance - kWithdraw<<endl;
            cout<<"\nThank you for using this ATM";
    break;
    
    case 2 :
            int kOpt;
            cout<<"\nTranfer to other account";
            cout<<"\nEnter account number\n";
            cin>>kAccount;
            cout<<"\nEnter amount you want to transfer: ";
            cin>>kTransfer;
            cout<<"\nYou are transferring  "<<kTransfer<<" To Account Number  "<<kAccount;
            cout<<"\nSelect an option: \n1. Proceed\n2. Cancel"<<endl;
            cin>>kOpt;
        switch(kOpt)
        {
            case 1 :
                cout<<"\nAmount Transfered : "<<kTransfer;
                cout<<"\nRemaining Balance"<<kBalance - kTransfer<<endl;
            break;
            case 2 : 
                cout<<"\nCancelled\n";
        }   
            cout<<"\nThank you for using this ATM";
    break;
    
    case 3 :
            cout<<"\nBalance Inquiry\n";
            cout<<"\nAccount Balance: "<<kBalance<<endl;
            cout<<"\nThank you for using this ATM";
    break;
    
    default : 
            cout<<"\nPlease select a valid option and Try again";
            cout<<"\nThank you for your cooperation";
    }
    return 0;
}