#include <iostream>

using namespace std;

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
    cout << "5. Financial Summary" << endl;
    cout << "6. Exit" << endl << endl;

    cout << "Please enter your option:" << endl;
    cin >> option;
    
    return 0;
}