// Name: UMEMA IQBAL
// Roll No: L1S25BSCS0127

//Create a class 'BankAccount'.
//Data members: accountHolderName, accountNumber, balance.
//Functions: deposit(amount), withdraw(amount), displayBalance().
//If withdraw amount is greater than balance, display 'Insufficient Balance'.
//Function displayDetails() to display employee information.

#include <iostream>
using namespace std;
class BankAccount
{
public:
    char accountHolderName[50];
    int accountNumber;
    float balance;
    void deposit(float amount)
    {
        balance = balance + amount;
    }
    void withdraw(float amount)
    {
        if (amount > balance)
        {
            cout << "Insufficient Balance\n";
        }
        else
        {
            balance = balance - amount;
        }
    }
    void displayBalance()
    {
        cout << "Current Balance: " << balance << endl;
    }
    void displayDetails()
    {
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: " << balance << endl;
    }
};
int main()
{
    BankAccount acc;
    cout << "Enter Account Holder Name: ";
    cin.getline(acc.accountHolderName, 50);
    cout << "Enter Account Number: ";
    cin >> acc.accountNumber;
    cout << "Enter Initial Balance: ";
    cin >> acc.balance;

    float amount;

    cout << "\nEnter Deposit Amount: ";
    cin >> amount;
    acc.deposit(amount);
    cout << "Enter Withdraw Amount: ";
    cin >> amount;
    acc.withdraw(amount);
    cout << endl;
    acc.displayDetails();
    acc.displayBalance();

    return 0;
}