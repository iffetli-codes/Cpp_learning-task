#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    double balance;

protected:
    string accountHolder;

public:

    
    BankAccount(string name, double initialBalance)
    {
        this->accountHolder = name;
        this->balance = initialBalance;

        cout << "Account created successfully!" << endl;
    }

    
    void deposit(double amount)
    {
        if (amount > 0)
        {
            balance = balance + amount;
            cout << "Amount deposited successfully!" << endl;
        }
        else
        {
            cout << "Invalid amount!" << endl;
        }
    }

    
    void withdraw(double amount)
    {
        if (amount > 0 && amount <= balance)
        {
            balance = balance - amount;
            cout << "Amount withdrawn successfully!" << endl;
        }
        else
        {
            cout << "Insufficient balance or invalid amount!" << endl;
        }
    }

    
    void checkBalance()
    {
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Current Balance: " << balance << endl;
    }

    
    ~BankAccount()
    {
        cout << "Account object destroyed!" << endl;
    }
};

int main()
{
    string name;
    double initialBalance, amount;
    int choice;

    cout << "Enter Account Holder Name: ";
    getline(cin, name);

    cout << "Enter Initial Balance: ";
    cin >> initialBalance;

    BankAccount account(name, initialBalance);

    do
    {
        cout << "BANK ACCOUNT MENU " << endl;
        cout << "1. Deposit Amount" << endl;
        cout << "2. Withdraw Amount" << endl;
        cout << "3. Check Balance" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter deposit amount: ";
                cin >> amount;
                account.deposit(amount);
                break;

            case 2:
                cout << "Enter withdrawal amount: ";
                cin >> amount;
                account.withdraw(amount);
                break;

            case 3:
                account.checkBalance();
                break;

            case 4:
                cout << "Thank you for using our system!" << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 4);

    return 0;
}
