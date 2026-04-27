/*
Brendan Howard
4/5/2026
SNHU CS_210
Professor Alvis Forrest
*/

#include <iostream>
#include <string>
#include "Banking.h"

using namespace std;

int GetInteger(int);
int GetInteger(int, string);
int GetIntegerRange(int, int);
double GetDouble(double, string);
void ShowHeader(); //shows "Data Input" header to menu
void printInterest();

int main() {
	double initialInvestment;
	double monthlyDeposit;
	double annualInterest;
	int numberOfYears;
	int menuInput;

	Banking BankAccount1;

	ShowHeader();
	initialInvestment = GetDouble(0, "Initial Investment Amount: $");
	monthlyDeposit = GetDouble(0, "Monthly Deposit: $");
	annualInterest = GetDouble(0, "Annual Interest: %");
	numberOfYears = GetInteger(0, "Number of years: ");
	cout << "Press any key to continue . . ." << endl;
	cin.get();
	cout << "\033[2J\033[1;1H"; // this will clear the console

	ShowHeader();
	cout << "Initial Investment Amount: $" << initialInvestment << endl;
	cout << "Monthly Deposit: $" << monthlyDeposit << endl;
	cout << "Annual Interest: %" << annualInterest << endl;
	cout << "Number of years: " << numberOfYears << endl;
	cout << "Press any key to continue . . ." << endl;
	cin.get();
	cout << "\033[2J\033[1;1H"; // this will clear the console

	BankAccount1.setInitialInvestment(initialInvestment);
	BankAccount1.setMonthlyDeposit(monthlyDeposit);
	BankAccount1.setInterestRate(annualInterest);
	BankAccount1.setNumYears(numberOfYears);

	cout << "Choose a report:" << endl;
	cout << "1) Yearly report without monthly deposits" << endl;
	cout << "2) Yearly report with monthly deposits" << endl;
	cout << "3) Monthly report with monthly deposits" << endl;
	cout << "4) See all 3" << endl;
	cout << "\n";
	menuInput = GetIntegerRange(1, 4);
	cout << "\033[2J\033[1;1H"; // this will clear the console

	switch (menuInput) {
	case 1:
		BankAccount1.reportWithOutDeposits();
		break;
	case 2:
		BankAccount1.reportWithDeposits();
		break;
	case 3:
		BankAccount1.monthlyReportWithDeposits();
		break;
	case 4:
		BankAccount1.reportWithOutDeposits();
		cout << "\n";
		BankAccount1.reportWithDeposits();
		cout << "\n";
		BankAccount1.monthlyReportWithDeposits();
	}

	return 0;
}

int GetInteger(int lowest)
{
	//This function gets an integer that is higher than a specified number
	int number = 0;
	bool needData = true;
	while (needData == true) {
		cout << "Enter a number greater or equal to " << lowest << ": ";
		if (cin >> number) {
			if (number >= lowest) {
				needData = false;
			}
			else {
				cout << "Enter a number greater than or equal to " << lowest << endl;
			}
		}
		else {
			cout << "Enter a number greater than or equal to " << lowest << endl;
			cin.clear();
			cin.ignore(1000, '\n');
		}		
	}
	return number;
}

int GetIntegerRange(int lowest, int highest)
{
	//This function gets an integer that is higher than a specified number
	int number = 0;
	bool needData = true;
	while (needData == true) {
		if (cin >> number) {
			if (number >= lowest && number <= highest) {
				needData = false;
			}
			else {
				cout << "Enter a number between " << lowest << " and " << highest << endl;
			}
		}
		else {
			cout << "Enter a number" << endl;
			cin.clear();
			cin.ignore(1000, '\n');
		}
	}
	return number;
}

int GetInteger(int lowest, string prompt)
{
	//Gets an integer that is higher than a specified number and uses a specified prompt
	int number = 0;
	bool needData = true;
	while (needData == true) {
		cout << prompt;
		if (cin >> number) {
			if (number > lowest) {
				needData = false;
			}
			else {
				cout << "Invalid number - must be greater than " << lowest << endl;
			}
		}
		else {
			cout << "Invalid - Enter a number." << endl;
			cin.clear();
			cin.ignore(1000, '\n');
		}
	}
	return number;
}

double GetDouble(double lowest, string prompt)
{
	//Gets a double that is higher than a specified number and uses a specified prompt
	double number = 0.0;
	bool needData = true;
	while (needData == true) {
		cout << prompt;
		if (cin >> number) {
			if (number >= lowest) {
				needData = false;
			}
			else {
				cout << "Invalid number - must be greater than or equal to " << lowest << endl;
			}
		}
		else {
			cout << "Invalid - Enter a number." << endl;
			cin.clear();
			cin.ignore(1000, '\n');
		}
	}
	return number;
}

void ShowHeader()
{
	//Shows a simple menu header "Data Input"
	cout << string(36, '*') << endl;
	cout << string(12, '*') << " Data Input " << string(12, '*') << endl;
}

void printInterest()
{

}