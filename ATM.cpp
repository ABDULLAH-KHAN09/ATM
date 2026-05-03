#include <iostream>
using namespace std;

// ===================== FUNCTION DECLARATIONS =====================

// Displays the main menu
void displayMenu();

// Clears screen (fake clear using new lines)
void clearScreen();

// Pause until user presses a key
void waitForUser();

// Check balance function
void checkBalance(int balance);

// Deposit function
int depositMoney(int balance);

// Withdraw function
int withdrawMoney(int balance);

// Change user PIN
int changePIN(int oldPIN);

// Login system
bool login(int correctPIN);

int main()
{

    int balance = 10000;   // initial balance
    int pin = 1234;        // default PIN (teacher can test easily)
    bool loggedIn = false; // user must first login

    cout << "=========================================\n";
    cout << "        WELCOME TO ATM MACHINE\n";
    cout << "=========================================\n\n";

    loggedIn = login(pin);

    if (!loggedIn)
    {
        cout << "\nToo many incorrect attempts. Exiting program...\n";
        return 0;
    }

    int choice;

    while (true)
    {

        clearScreen(); // Clear previous menu output
        displayMenu(); // Show ATM menu

        cout << "\nEnter your choice: ";
        cin >> choice;

        // ================== PROCESSING USER CHOICE ==================

        if (choice == 1)
        {
            checkBalance(balance);
            waitForUser();
        }
        else if (choice == 2)
        {
            balance = depositMoney(balance);
            waitForUser();
        }
        else if (choice == 3)
        {
            balance = withdrawMoney(balance);
            waitForUser();
        }
        else if (choice == 4)
        {
            pin = changePIN(pin);
            waitForUser();
        }
        else if (choice == 5)
        {
            cout << "\nThank you for using our ATM. Goodbye!\n";
            break; // exit loop
        }
        else
        {
            cout << "\nInvalid option! Please choose again.\n";
            waitForUser();
        }
    }

    return 0;
}

// ============================================================================
//                            FUNCTION DEFINITIONS
// ============================================================================

// MENU DISPLAY
void displayMenu()
{
    cout << "=========================================\n";
    cout << "              ATM MAIN MENU\n";
    cout << "=========================================\n";
    cout << "1. Check Balance\n";
    cout << "2. Deposit Money\n";
    cout << "3. Withdraw Money\n";
    cout << "4. Change PIN\n";
    cout << "5. Exit\n";
    cout << "=========================================\n";
}

// FAKE CLEAR SCREEN (beginner-friendly)
void clearScreen()
{
    for (int i = 0; i < 30; i++)
    {
        cout << "\n";
    }
}

// WAIT FOR USER
void waitForUser()
{
    cout << "\nPress any key then ENTER to continue...";
    char temp;
    cin >> temp;
}

// CHECK BALANCE
void checkBalance(int balance)
{
    cout << "\n-------------------------------------\n";
    cout << "Your current balance is: " << balance << " PKR\n";
    cout << "-------------------------------------\n";
}

// DEPOSIT
int depositMoney(int balance)
{

    int amount;
    cout << "\nEnter amount to deposit: ";
    cin >> amount;

    if (amount <= 0)
    {
        cout << "\nInvalid amount! Deposit must be greater than 0.\n";
        return balance;
    }

    balance += amount;
    cout << "\nDeposit successful! New balance: " << balance << " PKR\n";

    return balance;
}

// WITHDRAW
int withdrawMoney(int balance)
{

    int amount;
    cout << "\nEnter amount to withdraw: ";
    cin >> amount;

    if (amount <= 0)
    {
        cout << "\nInvalid amount! Withdrawal must be greater than 0.\n";
        return balance;
    }

    if (amount > balance)
    {
        cout << "\nInsufficient balance! Cannot withdraw.\n";
        return balance;
    }

    balance -= amount;
    cout << "\nWithdrawal successful! New balance: " << balance << " PKR\n";

    return balance;
}

// CHANGE PIN
int changePIN(int oldPIN)
{

    int currentPIN;
    cout << "\nEnter current PIN: ";
    cin >> currentPIN;

    if (currentPIN != oldPIN)
    {
        cout << "\nIncorrect PIN! Cannot change.\n";
        return oldPIN;
    }

    int newPIN, confirmPIN;

    cout << "Enter new PIN: ";
    cin >> newPIN;

    cout << "Confirm new PIN: ";
    cin >> confirmPIN;

    if (newPIN != confirmPIN)
    {
        cout << "\nPINs do not match! Try again.\n";
        return oldPIN;
    }

    cout << "\nPIN changed successfully!\n";
    return newPIN;
}

// LOGIN FUNCTION
bool login(int correctPIN)
{

    int enteredPIN;
    int attempts = 3; // maximum attempts

    while (attempts > 0)
    {

        cout << "Enter your 4-digit PIN: ";
        cin >> enteredPIN;

        if (enteredPIN == correctPIN)
        {
            cout << "\nLogin successful!\n";
            return true;
        }
        else
        {
            attempts--;
            cout << "Incorrect PIN! Attempts left: " << attempts << endl;
        }
    }

    return false;
}

// ============================================================================
//                                END OF PROGRAM
// ============================================================================

// This program teaches:
// - Variables
// - Loops
// - If-else
// - Switch-case
// - Functions
// - Input/Output
// - Basic ATM logi
// ============================================================================
