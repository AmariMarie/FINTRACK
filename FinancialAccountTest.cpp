#include "FinancialAccount.h"
#include <iostream>
#include <sstream>
using namespace std;
int main() {
    FinancialAccount account; int choice=0; string line;
    do {
        cout << "\nFINTRACK\n1. Enter Account Information\n2. Deposit Money\n3. Withdraw Money\n4. Check Account Balance\n5. Display Account Report\n6. Reset Account\n7. Exit\n8. AI-inspired Savings Advice\n9. Generate Record Fingerprint\n10. Verify Record Integrity\n11. Quantum Research\nChoice: ";
        if(!getline(cin,line)) break;
        istringstream in(line); char extra;
        if(!(in>>choice) || (in>>extra)) choice=0;
        switch(choice) {
            case 1: account.inputData(); break;
            case 2: account.deposit(); break;
            case 3: account.withdraw(); break;
            case 4: account.displayBalance(); break;
            case 5: account.displayMessage(); break;
            case 6: account.resetData(); break;
            case 7: cout << "Goodbye!\n"; break;
            case 8: account.generateAIAdvice(); break;
            case 9: account.generateRecordFingerprint(); break;
            case 10: account.verifyRecordIntegrity(); break;
            case 11: account.displayQuantumResearch(); break;
            default: cout << "Invalid choice.\n";
        }
    } while(choice!=7 && cin);
}
