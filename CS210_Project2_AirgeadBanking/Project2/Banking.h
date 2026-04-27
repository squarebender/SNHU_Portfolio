#pragma once
#ifndef BANKING_H
#define BANKING_H

#include <string>
using namespace std;

class Banking
{
	public:
		// constructor
		Banking();

		// setters
		void setInitialInvestment(double);
		void setNumYears(int);
		void setMonthlyDeposit(double);
		void setInterestRate(double);

		//report table functions
		void reportWithDeposits();
		void reportWithOutDeposits();
		void monthlyReportWithDeposits();

		// getters
		int getNumYears();
		double getInitialInvestment();
		double getMonthlyDeposit();
		double getInterestRate();

	private:
		// class attributes set with getters
		int NumYears;
		double InitialInvestment;
		double MonthlyDeposit;
		double InterestRate;

		// class attributes used for calculations
		double BeginningBalance;
		double Interest;
		double ClosingBalance;

};

#endif