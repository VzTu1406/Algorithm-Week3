#include<iostream>
using namespace std;
class BankAccount 
{
    private:
    int accountNumber;
    string accountHolder;
    double balance;

    public:
    BankAccount (int accountNumber,string accountHolder, double balance)
    {
        this->accountNumber = accountNumber;
        this->accountHolder = accountHolder;
        this->balance = balance;
    }
    void display()
    {
        cout << "Account Number: " << accountNumber 
        << "\nAccount Holder: " << accountHolder << "\nBalance: " << balance << "$\n----------------" << endl;
    }
    void deposit (double amount)
    {
        if ( amount > 0 )
        {
            balance+=amount;
        }
    }
    void withdraw (double amount)
    {
        if ( amount > 0 )
        {
            if( balance >= amount )
            {
                balance-=amount;
            }else
            {
                cout << "Insufficient balance" ;
            }
        }
    }
    double getBalance()
    {
        return balance;
    }
};
double findRichestAccount(double b1, double b2, double b3)
{
    if ( b1 > b2 && b1 > b3 )
    {
        return b1;
    }else if ( b2 > b1 && b2 > b3 )
    {
        return b2;
    }
    else 
    {
        return b3;
    }
}