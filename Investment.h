/*
* Sheyenne Hisey
* CS-210
* Project 2 : Airgead Banking App
* 2/13/2026
*/
#ifndef AIRGEAD_BANKING_INVESTMENT_H_
#define AIRGEAD_BANKING_INVESTMENT_H_

// Function prototypes

// Function that prints the calculated results of each years investment details
void printDetails(int year, double yearEndBalance, double interestEarned);

// Function that calculates and returns an end of year balance for given number of years without a montly deposit
double calculateBalanceWithoutMonthlyDeposit(double initialInvestment,
    double interestRate,
    int numberOfYears);

// Function that calculates and returns an end of year balance for a given number of years with a monthly deposit
double balanceWithMonthlyDeposit(double initialInvestment,
    double monthlyDeposit,
    double interestRate,
    int numberOfYears);

#endif 
#pragma once
