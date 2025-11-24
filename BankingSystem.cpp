#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Transaction {
public:
    string note;
    double amount;

    Transaction(string n, double a) {
        note = n;
        amount = a;
    }

    void show() {
        cout << note << " : " << amount << endl;
    }
};

class Account {
private:
    double balance;
    vector<Transaction> history;

public:
    Account() {
        balance = 0;
    }

    void deposit(double amount) {
        balance += amount;
        history.push_back(Transaction("Deposited", amount));
        cout << "Deposit successful!"<<endl;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Not enough balance!"<<endl;
            return;
        }
        balance -= amount;
        history.push_back(Transaction("Withdrawn", amount));
        cout << "Withdrawal successful!"<<endl;
    }

    void showBalance() {
        cout << "Your Balance: " << balance << endl;
    }

    void showHistory() {
        cout << "<<endlTransaction History:"<<endl;
        for (auto &t : history)
            t.show();
    }
};

class Customer {
public:
    string name;
    Account account;

    Customer(string n) {
        name = n;
    }
};

int main() {
    string name;
    cout << "Enter your name: ";
    cin >> name;

    Customer user(name);

    int choice;
    double amount;

    while (true) {
        cout << "-<</n-------- BANK MENU -------" <<endl;
        cout << "1. Deposit Money"<<endl;
        cout << "2. Withdraw Money"<<endl;
        cout << "3. Show Balance"<<endl;
        cout << "4. Show Transactions"<<endl;
        cout << "5. Exit"<<endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter amount to deposit: ";
            cin >> amount;
            user.account.deposit(amount);
        }
        else if (choice == 2) {
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            user.account.withdraw(amount);
        }
        else if (choice == 3) {
            user.account.showBalance();
        }
        else if (choice == 4) {
            user.account.showHistory();
        }
        else if (choice == 5) {
            cout << "Thanks for using our bank!"<<endl;
            break;
        }
        else {
            cout << "Invalid option!"<<endl;
        }
    }

    return 0;
}
