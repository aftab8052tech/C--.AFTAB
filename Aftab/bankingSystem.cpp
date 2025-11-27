#include <bits/stdc++.h>
using namespace std;

class Account {
public:
    int accountNumber;
    string name;
    string pin;
    double balance;

    Account(int accNo, string accName, string accPin, double initialBalance) {
        accountNumber = accNo;
        name = accName;
        pin = accPin;
        balance = initialBalance;
    }
};

class Bank {
private:
    vector<Account> accounts;

public:
    void createAccount(string name, string pin, double initialBalance) {
        int accNo = 1000 + accounts.size() + 1;
        accounts.push_back(Account(accNo, name, pin, initialBalance));
        cout << "Account created successfully! Your Account Number: " << accNo << "\n";
    }
    // void createAccount(string name, string pin, double initialBalance){
    //     int accNum = 2000 + accounts.size() + 1;
    //     accounts.push_back(Account(accNum, name , pin, initialBalance));
    // }
    Account* login(int accNo, string pin) {
        for (auto &acc : accounts) {
            if (acc.accountNumber == accNo && acc.pin == pin) {
                return &acc;
            }
        }
        return nullptr;
    }

    // Account* login(int accNo, string pin){
    //     for(auto &acc : accounts){
    //         if(acc.accountNumber == accNo && acc.pin == pin){
    //             return &acc;
    //         }
    //     }
    // }

    void deposit(Account* acc, double amount) {
        acc->balance += amount;
        cout << "Deposited: " << amount << ". New Balance: " << acc->balance << "\n";
    }
   
   

    void withdraw(Account* acc, double amount) {
        if (amount > acc->balance) {
            cout << "Insufficient balance!\n";
        } else {
            acc->balance -= amount;
            cout << "Withdrawn: " << amount << ". New Balance: " << acc->balance << "\n";
        }
    }

    void checkBalance(Account* acc) {
        cout << "Account Balance: " << acc->balance << "\n";
    }
};

int main() {
    Bank bank;
    int choice;

    while (true) {
        cout << "\n===== Banking System =====\n";
        cout << "1. Create Account\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            string name;
            string pin;
            double balance;
            cout << "Enter Name: ";
            cin >> name;
            cout << "Set PIN: ";
            cin >> pin;
            cout << "Initial Deposit: ";
            cin >> balance;
            bank.createAccount(name, pin, balance);
        } 
       
        else if (choice == 2) {
            int accNo;
            string pin;
            cout << "Enter Account Number: ";
            cin >> accNo;
            cout << "Enter PIN: ";
            cin >> pin;

            Account* user = bank.login(accNo, pin);
            if (user == nullptr) {
                cout << "Login failed! Invalid details.\n";
                
            }else {
                int option;
                do {
                    cout << "\n--- Welcome, " << user->name << " ---\n";
                    cout << "1. Deposit\n";
                    cout << "2. Withdraw\n";
                    cout << "3. Balance Inquiry\n";
                    cout << "4. Logout\n";
                    cout << "Enter option: ";
                    cin >> option;

                    if (option == 1) {
                        double amt;
                        cout << "Enter amount: ";
                        cin >> amt;
                        bank.deposit(user, amt);
                    } else if (option == 2) {
                        double amt;
                        cout << "Enter amount: ";
                        cin >> amt;
                        bank.withdraw(user, amt);
                    } else if (option == 3) {
                        bank.checkBalance(user);
                    }
                } while (option != 4);
            }
        } 
        else if (choice == 3) {
            cout << "Exiting... Goodbye!\n";
            break;
        } 
        else {
            cout << "Invalid choice!\n";
        }
    }
    return 0;
}
