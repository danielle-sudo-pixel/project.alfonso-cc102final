
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string name;
    int months, numPurchases;

    double previousBalance;
    double purchase;
    double totalPurchases;
    double amountPaid;
    double unpaidBalance;
    double interestRate;
    double minimumRate;
    double interest;
    double totalBalance;
    double minimumPayment;


    cout << "                         CREDIT CARD BILLING SYSTEM\n\n";
    cout << "Enter customer name:              ";
    getline(cin, name);
    cout << "Enter previous balance:                                            P";
    cin >> previousBalance;

    cout << "Enter number of months: (min,12)                                     ";
    cin >> months;

    cout << "Enter monthly interest rate (%):                                   % ";
    cin >> interestRate;

    cout<<  "Enter minimum payment rate (%):                                    % ";
    cin>> minimumRate;

    for (int month = 1; month <= months; month++) {

        totalPurchases = 0;

        cout << "\n=================================== MONTH " << month << " ====================================\n";

        cout << "How many purchases?(50 min.)                                         ";
        cin >> numPurchases;

        for (int i = 1; i <= numPurchases; i++) {

            cout << "Enter purchase " << i << ":                                                  P";
            cin >> purchase;

            totalPurchases += purchase ;
          }

        cout << "Enter amount paid:                                                 P";
        cin >> amountPaid;

        unpaidBalance = previousBalance + totalPurchases - amountPaid;

        if (unpaidBalance < 0) {
            unpaidBalance = 0;
        }

        interest = unpaidBalance * (interestRate / 100);

        totalBalance = unpaidBalance + interest;

        minimumPayment = totalBalance * (minimumRate/100);



cout << fixed << setprecision(2);

cout << "\n";
cout << "===============================================================================\n";
cout<<  "                                                                          ";
cout << "                                    CREDIT CARD BILLING\n            ";
cout << "                         MONTH " << month <<                     "\n";
cout<<  "                                                                         \n";

cout << "================================================================================";

cout << "\nCustomer Name     :           " << name << endl;

cout << "--------------------------------------------------------------------------------";


cout << "                                 \nBILL DETAILS\n";

cout << "--------------------------------------------------------------------------------\n";

cout << "Previous Balance   :                                               P" << previousBalance << endl;
cout << "Total Purchases    :                                               P" << totalPurchases << endl;
cout << "Amount Paid        :                                               P" << amountPaid << endl;

cout << "--------------------------------------------------------------------------------\n";
cout << "Unpaid Balance     :                                               P" << unpaidBalance << endl;
cout << "Monthly Interest   :                                               P" << interest << endl;

cout << "================================================================================\n";
cout << "TOTAL BALANCE DUE  :                                               P" << totalBalance << endl;
cout << "MINIMUM PAYMENT    :                                               P" << minimumPayment<< endl;
cout << "================================================================================\n";

cout << "                     \nThank you for using our system!\n";
    }
    return 0;
}
