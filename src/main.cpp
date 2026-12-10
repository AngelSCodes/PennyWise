#include <iostream>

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
            // Call function to handle Monthly Budget (to be implemented)
            break;
        case 2:
            cout << "You selected Savings Planner." << endl;
            // Call function to handle Savings Planner (to be implemented)
            break;
        case 3:
            cout << "You selected Simple Interest Calculator." << endl;
            // Call function to handle Simple Interest Calculator (to be implemented)
            break;
        case 4:
            cout << "You selected Loan Calculator." << endl;
            // Call function to handle Loan Calculator (to be implemented)
            break;
        case 5:
            cout << "Exiting the program. Goodbye!" << endl;
            break;
    }
    
    return 0;
}