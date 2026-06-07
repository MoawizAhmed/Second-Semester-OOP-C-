#include <iostream>
using namespace std;

class CustomerAccount
{
private:
    int currentBalance;
    int accountID;

public:
    void updateBalance(int amount)
    {
        currentBalance = amount;
    }

    void printBalance()
    {
        cout << "Balance: " << currentBalance << endl;
    }

    void assignAccountID(int id)
    {
        accountID = id;
    }

    void displayAccountID()
    {
        cout << "Account Number: " << accountID << endl;
    }
};

int main()
{
    CustomerAccount acc1;

    acc1.updateBalance(25000);
    acc1.printBalance();

    acc1.assignAccountID(54321);
    acc1.displayAccountID();

    return 0;
}