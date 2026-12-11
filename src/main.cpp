#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
#include <cmath>

using namespace std;

//Function declarations
void handleMonthlyBudget();
void handleSavingsPlanner();
void handleSimpleInterestCalculator();
void handleLoanCalculator();

int main() {
    int option;

  
    //Display welcome message and menu options
    cout << "==============================" << endl;
    cout << "          PennyWise           " << endl;
    cout << "    Personal Finance Manager  " << endl;
    cout << "==============================" << endl << endl;

    cout << "1. Monthly Budget" << endl;
    cout << "2. Savings Planner" << endl;
    cout << "3. Simple Interest Calculator" << endl;
    cout << "4. Loan Calculator" << endl;
    cout << "5. Exit" << endl;

    //For future: Add Financial Summary

    //User input for menu option
    cout << "Please enter your option: ";
    cin >> option;


    //Input validation for menu option
    if (cin.fail()) {
    cout << "Invalid input. Please enter a number." << endl;
    return 1;
}
    if (option < 1 || option > 5) {
    
        cout << "Invalid option. Please select a valid option from the menu." << endl;
        return 1; // Exit with error code
    }

    // Handle user selection
    switch (option) {
        case 1:
            cout << "You selected Monthly Budget." << endl;
            handleMonthlyBudget();
            break;
        case 2:
            cout << "You selected Savings Planner." << endl;
            handleSavingsPlanner();
            break;
        case 3:
            cout << "You selected Simple Interest Calculator." << endl;
            handleSimpleInterestCalculator();
            break;
        case 4:
            cout << "You selected Loan Calculator." << endl;
            handleLoanCalculator();
            break;
        case 5:
            cout << "Exiting the program. Goodbye!" << endl;
            break;
    }
    return 0;
}
    
  


//Function definitions

void handleMonthlyBudget() {
    double income, expenses, balance;

    //Input for monthly income
    cout << "Enter your monthly income: ";
    cin >> income;

    //Input validation for income
    if (cin.fail() || income < 0) {
        cout << "Invalid input. Please enter a positive number for income." << endl;
        return;
    }

    //Input for monthly expenses
    cout << "Enter your total monthly expenses: ";
    cin >> expenses;

    //Input validation for expenses
    if (cin.fail() || expenses < 0) {
        cout << "Invalid input. Please enter a positive number for expenses." << endl;
        return;
    }

    //Calculate balance
    balance = income - expenses;

    //Display results
    cout << fixed << setprecision(2);
    cout << "Your monthly balance: R" << balance << endl;

    if (balance < 0) {
        cout << "Warning: You are spending more than you earn!" << endl;
    } else if (balance == 0) {
        cout << "You are breaking even this month." << endl;
    } else {
        cout << "Good job! You are saving money this month." << endl;
    }
}

void handleSavingsPlanner() {
    double currentSavings, monthlyContribution, annualInterestRate, years, futureValue;

    //Input for current savings
    cout << "Enter your current savings: ";
    cin >> currentSavings;

    //Input validation for current savings
    if (cin.fail() || currentSavings < 0) {
        cout << "Invalid input. Please enter a positive number for current savings." << endl;
        return;
    }

    //Input for monthly contribution
    cout << "Enter your monthly contribution: ";
    cin >> monthlyContribution;

    //Input validation for monthly contribution
    if (cin.fail() || monthlyContribution < 0) {
        cout << "Invalid input. Please enter a positive number for monthly contribution." << endl;
        return;
    }

    //Input for annual interest rate
    cout << "Enter the annual interest rate (in %): ";
    cin >> annualInterestRate;

    //Input validation for annual interest rate
    if (cin.fail() || annualInterestRate < 0) {
        cout << "Invalid input. Please enter a positive number for annual interest rate." << endl;
        return;
    }

    //Input for number of years
    cout << "Enter the number of years you plan to save: ";
    cin >> years;

    //Input validation for number of years
    if (cin.fail() || years <= 0) {
        cout << "Invalid input. Please enter a positive number for years." << endl;
        return;
    }

    //Calculate future value using the formula for compound interest with monthly contributions
    double monthlyInterestRate = annualInterestRate / 100 / 12;
    int totalMonths = static_cast<int>(years * 12);

    // Handle case where monthly interest rate is zero to avoid division by zero
    if (monthlyInterestRate == 0) {
        futureValue = currentSavings + (monthlyContribution * totalMonths);
    } else {
        futureValue = currentSavings * pow(1 + monthlyInterestRate, totalMonths) +
                      monthlyContribution * (pow(1 + monthlyInterestRate, totalMonths) - 1) / monthlyInterestRate;
    }

    //Display results
    cout << fixed << setprecision(2);
    cout << "Your projected savings after " << years << " years: R" << futureValue << endl;
}

void handleSimpleInterestCalculator() {
    double principal, rate, time, simpleInterest, totalAmount;

    //Input for principal amount
    cout << "Enter the principal amount: ";
    cin >> principal;

    //Input validation for principal amount
    if (cin.fail() || principal < 0) {
        cout << "Invalid input. Please enter a positive number for principal amount." << endl;
        return;
    }

    //Input for annual interest rate
    cout << "Enter the annual interest rate (in %): ";
    cin >> rate;

    //Input validation for annual interest rate
    if (cin.fail() || rate < 0) {
        cout << "Invalid input. Please enter a positive number for annual interest rate." << endl;
        return;
    }

    //Input for time in years
    cout << "Enter the time in years: ";
    cin >> time;

    //Input validation for time
    if (cin.fail() || time <= 0) {
        cout << "Invalid input. Please enter a positive number for time." << endl;
        return;
    }

    //Calculate simple interest
    simpleInterest = (principal * rate * time) / 100;

    //Calculate total amount after interest
    totalAmount = principal + simpleInterest;

    //Display results
    cout << fixed << setprecision(2);
    cout << "The simple interest is: R" << simpleInterest << endl;
    cout << "The total amount after " << time << " years will be: R" << totalAmount << endl;
}

void handleLoanCalculator() {
    double loanAmount, annualInterestRate, monthlyPayment;
    int loanTermYears;

    //Input for loan amount
    cout << "Enter the loan amount: ";
    cin >> loanAmount;

    //Input validation for loan amount
    if (cin.fail() || loanAmount <= 0) {
        cout << "Invalid input. Please enter a positive number for loan amount." << endl;
        return;
    }

    //Input for annual interest rate
    cout << "Enter the annual interest rate (in %): ";
    cin >> annualInterestRate;

    //Input validation for annual interest rate
    if (cin.fail() || annualInterestRate < 0) {
        cout << "Invalid input. Please enter a positive number for annual interest rate." << endl;
        return;
    }

    //Input for loan term in years
    cout << "Enter the loan term in years: ";
    cin >> loanTermYears;

    //Input validation for loan term
    if (cin.fail() || loanTermYears <= 0) {
        cout << "Invalid input. Please enter a positive number for loan term." << endl;
        return;
    }

    //Calculate monthly payment using the formula for an amortizing loan
    double monthlyInterestRate = annualInterestRate / 100 / 12;
    int totalPayments = loanTermYears * 12;

    if (monthlyInterestRate == 0) {
        monthlyPayment = loanAmount / totalPayments; // Avoid division by zero
    } else {
        monthlyPayment = (loanAmount * monthlyInterestRate) /
                         (1 - pow(1 + monthlyInterestRate, -totalPayments));
    }

    //Display results
    cout << fixed << setprecision(2);
    cout << "Your monthly payment will be: R" << monthlyPayment << endl;
}