#include <iostream>
#include <string>
#include "ATMSystem.h"

using namespace std;

int main() {
    bool appRun = true;

    while (appRun) {
        string inputUser, inputPass, activeType;
        cout << "\n------------- Login -------------" << endl;
        cout << "Enter User Name : "; cin >> inputUser;
        cout << "Enter Password  : "; cin >> inputPass;

        if (!ATM::LoginCheck(inputUser, inputPass, activeType)) {
            cout << "Invalid User & Password" << endl;
            continue;
        }

        if (activeType == "admin") {
            bool adminSession = true;
            while (adminSession) {
                cout << "\n1. Load Money\n2. Run ATM (Logout)\n3. ATM Status\n4. Stop App\nEnter Option: ";
                int opt; cin >> opt;
                if (opt == 1) {
                    cout << "Enter Total Deposit: "; cin >> ATM::totalCash;
                    cout << "500s count: "; cin >> ATM::count500;
                    cout << "200s count: "; cin >> ATM::count200;
                    cout << "100s count: "; cin >> ATM::count100;
                } else if (opt == 2) {
                    adminSession = false;
                } else if (opt == 3) {
                    ATM::Status();
                } else if (opt == 4) {
                    return 0;
                }
            }
        } else {
            ATM::Withdrawal();
            if (ATM::totalCash <= 0) {
                cout << "\nOut of Services. Press Q to Quit or any key to Login: ";
                char c; cin >> c;
                if (c == 'Q' || c == 'q') return 0;
            }
        }
    }
    return 0;
}
