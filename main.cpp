#include <iostream>
#include <iomanip>
#include <limits>
#include <cassert>

int main() {
    using std::cin; using std::cout; using std::endl;

    double balance = 0.0;
    bool running = true;

    cout << std::fixed << std::setprecision(2);

    while (running) {
        cout << "\n======== BANKING SYSTEM ========\n";
        cout << "1. Deposit Money\n";
        cout << "2. Withdraw Money\n";
        cout << "3. Check Balance\n";
        cout << "4. Exit\n";
        cout << "================================\n";
        cout << "Choose an option: ";

        int choice;
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            cout << "Invalid option! Please choose a valid menu option." << endl;
            continue;
        }

        switch (choice) {
            case 1: { // Deposit
                cout << "Enter amount to deposit: ";
                double amount;
                if (!(cin >> amount)) {
                    cin.clear();
                    cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    cout << "Invalid amount. Deposit must be positive." << endl;
                    break;
                }
                if (amount > 0.0) {
                    balance += amount;
                    assert(balance >= 0.0 && "Balance went negative after deposit – logic error!");
                    cout << "Deposit successful! New balance: $" << balance << endl;
                } else {
                    cout << "Invalid amount. Deposit must be positive." << endl;
                }
                break;
            }
            case 2: { // Withdraw
                cout << "Enter amount to withdraw: ";
                double amount;
                if (!(cin >> amount)) {
                    cin.clear();
                    cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    cout << "Invalid amount. Withdrawal must be positive and within balance." << endl;
                    break;
                }
                if (amount > 0.0 && amount <= balance) {
                    balance -= amount;
                    assert(balance >= 0.0 && "Balance negative after withdrawal – logic error!");
                    cout << "Withdrawal successful! New balance: $" << balance << endl;
                } else if (amount <= 0.0) {
                    cout << "Invalid amount. Withdrawal must be positive." << endl;
                } else {
                    cout << "Insufficient funds! Withdrawal failed." << endl;
                }
                break;
            }
            case 3: { // Check balance
                cout << "Your current balance is: $" << balance << endl;
                break;
            }
            case 4: { // Exit
                cout << "Exiting the banking system. Thank you for using our service!" << endl;
                running = false;
                break;
            }
            default:
                cout << "Invalid option! Please choose a valid menu option." << endl;
        }
    }

    return 0;
}
