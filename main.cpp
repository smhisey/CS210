/*
* Sheyenne Hisey
* CS-210
* Project 2 : Airgead Banking App
* 2/13/2026
*/

#include <iostream>
#include <iomanip>
#include <limits> 
#include "Investment.h" // Include the header for the investment calculations
using namespace std;

int main() {
    // user input variables
    double initialInvestment;
    double monthlyDeposit;
    double interestRate;
    int numberOfYears;

    char runAgain = 'Y'; // Character to determine whether program keeps running

    while (toupper(runAgain) == 'Y') {
        // Print the header
        cout << string(34, '*') << endl;
        cout << "********** Data Input ************" << endl;

        // Collect initial investment and check if the input is below 0, if it is, loop until valid input is made
        do {
            cout << "Initial Investment Amount: $";
            cin >> initialInvestment;

            if (initialInvestment < 0) {
                cout << "Initial investment must be greater than 0.\n";
            }

        } while (initialInvestment < 0);

        // Collect monthly deposit and check if the input is below 0, if it is, loop until valid input is made
        do {
            cout << "Monthly Deposit: $";
            cin >> monthlyDeposit;

            if (monthlyDeposit < 0) {
                cout << "Monthly deposit must be greater than 0.\n";
            }

        } while (monthlyDeposit < 0);

        // Collect annual interest and check if the input is below 0, if it is, loop until valid input is made
        do {
            cout << "Annual Interest (Percent): %";
            cin >> interestRate;

            if (interestRate < 0) {
                cout << "Interest rate must be greater than 0.\n";
            }

        } while (interestRate < 0);

        // Collect number of years and check if the input is below 0, if it is, loop until valid input is made
        do {
            cout << "Number of Years: ";
            cin >> numberOfYears;

            if (numberOfYears < 0) {
                cout << "Number of years must be greater than 0.\n";
            }

        } while (numberOfYears < 0);

        cout << "\nPress Enter to continue...";
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clears input and makes it so that the program doesn't automatically continue, user has to hit enter
        cin.get();

        // Print the header for the report without monthly deposits
        cout << "\nBalance and Interest Without Additional Monthly Deposits\n";
        cout << string(56, '-') << endl; // Prints the - for the borders
        cout << left << setw(6) << "Year" << right << setw(22) << "Year End Balance" << right << setw(28) << "Year End Earned Interest"
            << endl;
        cout << string(56, '-') << endl;
        // Print the calculations
        calculateBalanceWithoutMonthlyDeposit(initialInvestment, interestRate, numberOfYears);

        // Print the header for the report with montly deposits
        cout << "\nBalance and Interest With Additional Monthly Deposits\n";
        cout << string(56, '-') << endl;
        cout << left << setw(6) << "Year" << right << setw(22) << "Year End Balance" << right << setw(28) << "Year End Earned Interest"
            << endl;
        cout << string(56, '-') << endl;
        // Print the calculations
        balanceWithMonthlyDeposit(initialInvestment, monthlyDeposit, interestRate, numberOfYears);

        // Ask user if they want to try again
        cout << "\nWould you like to try another scenario? (Y/N): ";
        cin >> runAgain;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    // Say goodbye if the user types N to continuing 
    cout << "\nGoodbye!" << endl;
    return 0;
}
