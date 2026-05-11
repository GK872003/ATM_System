#include "ATMSystem.h"
#include <iostream>

using namespace std;

namespace ATM {
    // Variable definitions
    long totalCash = 0;
    int count500 = 0;
    int count200 = 0;
    int count100 = 0;

    void Status() {
        cout << "\n`````````````````````````````````````````````````````````````````````" << endl;
        cout << "ATM Total Cash : " << totalCash << " | 500's : " << count500 << " | 200's : " << count200 << " | 100's : " << count100 << endl;
        cout << "`````````````````````````````````````````````````````````````````````" << endl;
    }

    void Withdrawal() {
        if (totalCash <= 0) {
            cout << "\n******************** Out of Services ********************" << endl;
            return;
        }

        int amount;
        Status();
        cout << "Enter Amount to Withdrawal : "; cin >> amount;

        if (amount <= 0) { cout << "-----Invalid Input----------" << endl; return; }
        if (amount < 500) { cout << "-----Withdrawal Amount should be more than Rs.500------" << endl; return; }
        if (amount % 500 != 0) { cout << "------Withdrawal amount should be multiple of 500-------" << endl; return; }
        if (amount > 20000) { cout << "-------Withdrawal Amount less or equal Rs.20000----------" << endl; return; }
        
        if (totalCash <= 15000 && amount > 5000) {
            cout << "-------Not Enough Cash. Transaction Amount less than or equal to 5000 Allowed -----" << endl;
            return;
        }
        if (amount > totalCash) { cout << "-------Insufficient Amount to complete the transaction-------" << endl; return; }

        int give500 = 0, give200 = 0, give100 = 0;
        if (amount == 500) { give200 = 1; give100 = 3; }
        else if (amount == 1000) { give200 = 3; give100 = 4; }
        else if (amount > 1000 && amount <= 5000) {
            give200 = 1; give100 = 3;
            give500 = (amount - 500) / 500;
        } else { give500 = amount / 500; }

        if (give500 > count500) {
            int diff = (give500 - count500) * 500;
            give500 = count500;
            give200 += diff / 200;
            give100 += (diff % 200) / 100;
        }

    // If required notes are available
    if (give500 <= count500 &&
    give200 <= count200 &&
    give100 <= count100)
{
    // Deduct notes
    count500 -= give500;
    count200 -= give200;
    count100 -= give100;
    totalCash -= amount;

    // ? COLLECT CASH MESSAGE
    cout << "\n-----------------\n";
    cout << "Collect Currency\n";
    cout << "-----------------\n\n";

    // Currency details
    cout << "500's currency denomination : " << give500 << endl;
    cout << "200's currency denomination : " << give200 << endl;
    cout << "100's currency denomination : " << give100 << endl;

    cout << "\n-------------------------------\n";
    cout << give500 << " * 500 = " << give500 * 500 << endl;
    cout << give200 << " * 200 = " << give200 * 200 << endl;
    cout << give100 << " * 100 = " << give100 * 100 << endl;
    cout << "--------------------------------\n";
    cout << "Total Amount " << amount << endl;
    cout << "--------------------------------\n";
    cout << "\n Transaction Completed Thank you!\n";
   }
     else
   {
    cout << "-------Error: Not enough notes in the machine-------" << endl;
   }
   
   Status();
  }
}
