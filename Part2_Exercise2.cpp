#include <iostream>
#include <iomanip>
#include "Part1_Exercise2.h"
using namespace std;
int main()
{
    BankAccount acc1(1001, "Sophea", 500.0);
    BankAccount acc2(1002, "Visal", 750.0);
    BankAccount acc3(1003, "Srey Pov", 1200.0);
    BankAccount acc4(1004, "Chantra", 300.0);
    BankAccount acc5(1005, "Ratanak", 950.0);
    BankAccount account[5] = {acc1,acc2,acc3,acc4,acc5};
    cout << fixed << setprecision(2);
    for(int i=0;i<5;i++)
    {
        account[i].display();
    }
    cout << endl;
    for (int i=0;i<5;i++)
    {
        for(int j=0;j<4-i;j++)
        {
            if ( account[j].getBalance() < account[j+1].getBalance() )
            {

                BankAccount temp = account[j];
                account[j] = account[j+1];
                account[j+1] = temp; 
            }
        }
    }
    cout << "==> After balance sorting" << endl;
    for(int i=0;i<5;i++)
    {
        account[i].display();
    }
    return 0;
}