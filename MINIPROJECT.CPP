#include <iostream>
using namespace std;
class BankAccount
{
protected:
    int accNo;
    string name;
    double balance;

public:
    BankAccount(int a, string n, double b)
    {
        accNo = a;
        name = n;
        balance = b;
    }
    void deposit(double amount)
    {
        balance = balance + amount;
        cout << "Amount Deposited Successfully!" << endl;
    }
    void withdraw(double amount)
    {
        if (amount <= balance)
        {
            balance = balance - amount;
            cout << "Amount Withdrawn Successfully!" << endl;
        }
        else
        {
            cout << "Insufficient Balance!" << endl;
        }
    }
    void display()
    {
        cout << "\nAccount Number: " << accNo << endl;
        cout << "Name: " << name << endl;
        cout << "Balance: " << balance << endl;
    }
};
class SavingAccount : public BankAccount
{
public:
    SavingAccount(int a, string n, double b) : BankAccount(a, n, b)
    {
        cout << "Saving Account Created!" << endl;
    }
};
int main()
{
    int accNo;
    string name;
    double balance;
    int choice;
    double amount;

    cout << "Enter Account Number: ";
    cin >> accNo;
    cout << "Enter Name: ";
    cin >> name;
    cout << "Enter Initial Balance: ";
    cin >> balance;

    SavingAccount s(accNo, name, balance);

    do
    {
        cout << "\n----- MENU -----";
        cout << "\n1. Deposit";
        cout << "\n2. Withdraw";
        cout << "\n3. Display";
        cout << "\n4. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Amount: ";
            cin >> amount;
            s.deposit(amount);
            break;

        case 2:
            cout << "Enter Amount: ";
            cin >> amount;
            s.withdraw(amount);
            break;

        case 3:
            s.display();
            break;
        }
    } while (choice != 4);

    return 0;
}

