#include <iostream>
using namespace std;

class BankAccount{
    private:
        double balance;
        long accountNo;

    public:
        void withdraw();
        void deposit();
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

int main(){

}
