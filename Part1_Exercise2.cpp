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
int main()
{
    BankAccount account1(1001, "Sok Pisey", 1500.00);
    BankAccount account2(1002, "Chai Vireakyuth", 2500.50);
    BankAccount account3(1003, "Tena Khimphun", 500.75);
    cout << "Bank Account\n";
    account1.display();
    account2.display();
    account3.display();
    account1.deposit(168.5);
    account2.withdraw(68.9);
    cout << "\nAfter withdraw & deposit\nBank Account\n";
    account1.display();
    account2.display();
    account3.display();
    cout << "The richest balance is: " << findRichestAccount(account1.getBalance(),account2.getBalance(),account3.getBalance()) << "$";
}