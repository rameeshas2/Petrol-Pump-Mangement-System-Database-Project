#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string accountNumber;
    double balance;
    static int totalAccounts; // Static data member to track total accounts

public:
    // Constructor
    BankAccount(string accNumber, double initialBalance){
		accountNumber = accNumber; 
		balance = initialBalance; 
        totalAccounts++; // Increment total accounts when a new account is created
    }

    // Destructor
    ~BankAccount() {
        totalAccounts--; // Decrement total accounts when an account is closed
    }

    // Getter function for account number
    string getAccountNumber() const {
        return accountNumber;
    }

    // Getter function for balance
    double getBalance() const {
        return balance;
    }

    // Friend function to transfer funds between two BankAccount objects
    friend void transferFunds(BankAccount& fromAccount, BankAccount& toAccount, double amount);

    // Static member function to get total accounts
    static int getTotalAccounts() {
        return totalAccounts;
    }
};

// Initialize static member
int BankAccount::totalAccounts = 0;

// Friend function definition
void transferFunds(BankAccount& fromAccount, BankAccount& toAccount, double amount) {
    // Check if the fromAccount has sufficient balance for the transfer
    if (fromAccount.balance >= amount) {
        // Deduct amount from the fromAccount
        fromAccount.balance -= amount;
        // Add amount to the toAccount
        toAccount.balance += amount;
        // Increment total transactions
        cout << "Funds transferred successfully." << endl;
    } else {
        cout << "Insufficient balance for transfer." << endl;
    }
}

int main() {
    // Create two BankAccount objects
    BankAccount account1("12345", 1000.0);
    BankAccount account2("54321", 500.0);

    // Display total accounts
    cout << "Total accounts: " << BankAccount::getTotalAccounts() << endl;

    // Transfer funds from account1 to account2
    transferFunds(account1, account2, 300.0);

    // Display updated balances
    cout << "Account 1 Balance: " << account1.getBalance() << endl;
    cout << "Account 2 Balance: " << account2.getBalance() << endl;

    // Display total accounts after transaction
    cout << "Total accounts: " << BankAccount::getTotalAccounts() << endl;

    // Close one account
    BankAccount account3("67890", 2000.0);
    cout << "Total accounts before closing: " << BankAccount::getTotalAccounts() << endl;
    // Closing account3
    cout << "Closing account: " << account3.getAccountNumber() << endl;
    
	return 0;
}

