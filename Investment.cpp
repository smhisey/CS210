/*
* Sheyenne Hisey
* CS-210 
* Project 2 : Airgead Banking App
* 2/13/2026
*/

#include "Investment.h"
#include <iomanip>
#include <iostream>

using namespace std;

// Function to print the calculated results
void printDetails(int year, double yearEndBalance, double interestEarned) {
    cout << fixed << setprecision(2); // Set the decimal precision to 2 decimal places since the output is money
    cout << left << setw(6) << year // Print the calculated resuts, setw() to set width of the columns to try and line up the numbers
        << right << setw(20) << "$"  << yearEndBalance
        << right << setw(18) << "$" <<  interestEarned
        << endl;
}
// Function to calculate the balances without a monthly deposit
double calculateBalanceWithoutMonthlyDeposit(double initialInvestment, double interestRate, int numberOfYears) {

    // Set up variables
    double monthlyRate = (interestRate / 100.0) / 12.0;
    double yearEndBalance = initialInvestment;

    // Loop through the years and calculate the year end balances
    for (int year = 1; year <= numberOfYears; ++year) {
        double interestEarned = 0.0;
        // Calculate the interest
        for (int month = 1; month <= 12; ++month) {
            double interest = yearEndBalance * monthlyRate;
            interestEarned += interest;
            yearEndBalance += interest;
        }
        // Print the calculations to the table
        printDetails(year, yearEndBalance, interestEarned);
    }

    return yearEndBalance;
}

// Function that calculates and returns an end of year balance for a given number of years with the monthly deposit
double balanceWithMonthlyDeposit(double initialInvestment,
    double monthlyDeposit,
    double interestRate,
    int numberOfYears) {


    double monthlyRate = (interestRate / 100.0) / 12.0;
    double yearEndBalance = initialInvestment;

    for (int year = 1; year <= numberOfYears; ++year) {
        double interestEarned = 0.0;

        for (int month = 1; month <= 12; ++month) {
            // This month's deposit does not earn interest until next month:
            // compute interest on current balance, then add deposit.
            const double interest = yearEndBalance * monthlyRate;
            interestEarned += interest;
            yearEndBalance += interest;
            yearEndBalance += monthlyDeposit;
        }

        printDetails(year, yearEndBalance, interestEarned);
    }

    return yearEndBalance;
}