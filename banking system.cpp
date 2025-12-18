#include<bits/stdc++.h>
using namespace std;
class transaction
{
    public:1
    string type;
    double amount;
    transaction(string t,double a)
    {
        type=t;
        amount=a;
    }
};
class account
{
    public:
    vector<transaction>history;
    double balance;
    account()
    {
        balance=0.0;
    }
    void check_balance()
    {
        cout<<"Available balance: "<<balance<<endl;
    }
    void deposit(double amount)
    {
        balance+=amount;
        history.push_back(transaction("deposit",amount));
        cout<<"Deposited Amount: "<<amount<<" "<<"Current Balance: "<<balance<<endl;
    }
    void withdraw(double amount)
    {
        if(amount>balance)
        {
            cout<<"Insufficient balance"<<endl;
        }
        else
        {
            balance-=amount;
            history.push_back(transaction("withdraw",amount));
            cout<<"Withdrawn: "<<amount<<" "<<"Current Balance: "<<balance<<endl;
        }
    }
    void transaction_history()
    {
        cout<<"Transaction History:"<<endl;
        for(auto &i:history)
        {
            cout<<"Type: "<<i.type<<" "<<"Amount: "<<i.amount<<endl;
        }
    }
};
int main()
{
    account a;
    double amount;
    int choice=0;
    while(true)
    {
        cout<<"CHOICE-1:CHECK BALANCE"<<endl;
        cout<<"CHOICE-2:DEPOSIT"<<endl;
        cout<<"CHOICE-3:WITHDRAW"<<endl;
        cout<<"CHOICE-4:CHECK TRANSACTION HISTORY"<<endl;
        cout<<"TO EXIT ENTER ANY NUMBER EXCEPT 1-4"<<endl;
        cin>>choice;
        if(choice==1)
        {
            a.check_balance();
        }
        else if(choice==2)
        {
            cout<<"Enter the Amount to be Deposited: "<<endl;
         cin>>amount;
         a.deposit(amount);
        }
        else if(choice==3)
        {
             cout<<"Enter the Amount to be Withdrawn: "<<endl;
            cin>>amount;
            a.withdraw(amount);
        }
        else if(choice==4)
        {
            a.transaction_history();
        }
        else
        {
            cout<<"Exiting,Thank You"<<endl;
            break;
        }
    }
    return 0;
}