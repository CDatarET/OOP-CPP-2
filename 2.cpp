#include <iostream>
#include <ctime>

using namespace std;

class BankAccount{
    private:
        double balance;
        long accountNo;

    public:
        void withdraw();
        void deposit();
        BankAccount(){
            accountNo = time(nullptr);
            cout << "Successfully opened account #" << accountNo << "\n";
        }
};

void BankAccount::withdraw(){
    cout << "Enter how much do you want to withdraw: ";
    double amount;
    cin >> amount;

    if(amount > balance) cout << "Insufficient Balance!\n";
    else{
        balance = balance - amount;
        cout << "Successfully deducted " << amount << "\n";
        cout << "Current balance: " << balance << "\n";
    }
}

void BankAccount::deposit(){
    cout << "Enter how much do you want to deposit: ";
    double amount;
    cin >> amount;
    balance += amount;
    cout << "Current balance: " << balance << "\n";
}

int main(){
    BankAccount acc;
    acc.deposit();
    acc.withdraw();
}
