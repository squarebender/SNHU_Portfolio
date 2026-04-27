#include <iostream>
#include <iomanip>
#include <string>
#include "Banking.h"

using namespace std;

// default constructor
Banking::Banking() {
	NumYears = 0;
	InitialInvestment = 0;
	MonthlyDeposit = 0.0;
	InterestRate = 0.0;
	BeginningBalance = 0.0;
	Interest = 0.0;
	ClosingBalance = 0.0;
}


// setters
void Banking::setInitialInvestment(double initialInvestment)
{
	this->InitialInvestment = initialInvestment;
}

void Banking::setNumYears(int numYears)
{
	this->NumYears = numYears;
}

void Banking::setMonthlyDeposit(double monthlyDeposit)
{
	this->MonthlyDeposit = monthlyDeposit;
}

void Banking::setInterestRate(double interestRate)
{
	this->InterestRate = interestRate;
}


// report funtion 1 will return table of yearly investments when adding monthly deposits
void Banking::reportWithDeposits()
{
	double balance = this->InitialInvestment;
	double interestAccrued = 0.0;
	double yearlyInterest = 0.0;

	// display header labels
	cout << string(5, ' ') << "Balance and Interest Without Additional Monthly Deposits" << endl;
	cout << string(62, '=') << endl;
	cout << string(2, ' ') << "Year" << string(8, ' ') << "Year End Balance" << string(5, ' ') << "Year End Earned Interest" << endl;
	cout << string(62, '-') << endl;
	cout << fixed << setprecision(2);

	for (int i = 1; i <= NumYears; ++i) {
		yearlyInterest = 0.0;  // reset each year
		for (int j = 1; j <= 12; ++j) {
			balance += MonthlyDeposit;
			interestAccrued = balance * ((InterestRate / 100.0) / 12);
			balance += interestAccrued;
			yearlyInterest += interestAccrued;  // accumulate monthly interest
		}
		cout << setw(6) << left << i << setw(24) << right << balance << setw(29) << right << yearlyInterest << endl;
	}
}
// report funtion 2 will return table of yearly investments when NOT adding monthly deposits
void Banking::reportWithOutDeposits()
{
	double balance = this->InitialInvestment;
	double interestAccrued = 0.0;
	
	// display header labels
	cout << string(5, ' ') << "Balance and Interest Without Additional Monthly Deposits" << endl;
	cout << string(62, '=') << endl;
	cout << string(2, ' ') << "Year" << string(8, ' ') << "Year End Balance" << string(5, ' ') << "Year End Earned Interest" << endl;
	cout << string(62, '-') << endl;
	cout << fixed << setprecision(2);

	for (int i = 1; i <= NumYears; ++i) {
		interestAccrued = balance * (InterestRate / 100.0);  // interest earned this year
		balance = balance + interestAccrued;	// new balance after interest
		cout << setw(6) << left << i << setw(24) << right << balance << setw(29) << right << interestAccrued << endl;
	}
}

// report funtion 3 will return table of monthly investment stats when adding monthly deposits
void Banking::monthlyReportWithDeposits()
{
	double beginningBalance = this->InitialInvestment;
	double closingBalance = 0.0;
	double interestAccrued = 0.0;
	double total = 0.0;

	// display header labels
	cout << "Month" << string(5, ' ') << "Opening Amount" << string(5, ' ') << "Deposited Amount" << string(5, ' ') << "$ Total" 
		<< string(5, ' ') << "$ Interest" << string(5, ' ') << "Closing Balance" << endl;
	cout << string(92, '-') << endl;
	cout << fixed << setprecision(2);

	for (int i = 1; i <= this->NumYears * 12; ++i) {
		total = beginningBalance + this->MonthlyDeposit;
		interestAccrued = total * ((this->InterestRate / 100.0) / 12);
		closingBalance = total + interestAccrued;
		
		// display row for 1 months data
		cout << setw(6) << left << i
			<< setw(18) << right << beginningBalance
			<< setw(16) << right << this->MonthlyDeposit
			<< setw(17) << right << total
			<< setw(14) << right << interestAccrued
			<< setw(18) << right << closingBalance
			<< endl;

		beginningBalance = closingBalance;  // next month's opening balance
	}
}


// getters
int Banking::getNumYears()
{
	return NumYears;
}

double Banking::getInitialInvestment()
{
	return InitialInvestment;
}

double Banking::getMonthlyDeposit()
{
	return MonthlyDeposit;
}

double Banking::getInterestRate()
{
	return InterestRate;
}