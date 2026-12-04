#include "FinancialAccount.h"
#include <iostream>
#include <iomanip>
#include <sstream>
#include <cmath>
using namespace std;
static string readText(const string& prompt) {
    string s;
    do { cout << prompt; if (!getline(cin,s)) return "";
        if(s.find_first_not_of(" \t\r") != string::npos) return s;
        cout << "Please enter a nonempty value.\n";
    } while(cin); return "";
}
static double readAmount(const string& prompt, bool positive) {
    string s; double v; char extra;
    while(cin) { cout << prompt; if(!getline(cin,s)) break;
        istringstream in(s);
        if(in >> v && !(in >> extra) && isfinite(v) && v <= 1e12 && (positive ? v>0 : v>=0)) return v;
        cout << "Invalid amount. Try again.\n";
    } return -1;
}
FinancialAccount::FinancialAccount(): firstName(""), lastName(""), accountNumber(""), accountType(""), balance(0), lastTransaction(0), savedFingerprint(0), fingerprintAvailable(false) {}
void FinancialAccount::setFirstName(string v) { firstName=v; }
string FinancialAccount::getFirstName() const { return firstName; }
void FinancialAccount::setLastName(string v) { lastName=v; }
string FinancialAccount::getLastName() const { return lastName; }
void FinancialAccount::setAccountNumber(string v) { accountNumber=v; }
string FinancialAccount::getAccountNumber() const { return accountNumber; }
void FinancialAccount::setAccountType(string v) { accountType=v; }
string FinancialAccount::getAccountType() const { return accountType; }
void FinancialAccount::setBalance(double v) { if(isfinite(v) && v>=0) balance=v; }
double FinancialAccount::getBalance() const { return balance; }
void FinancialAccount::setLastTransaction(double v) { if(isfinite(v)) lastTransaction=v; }
double FinancialAccount::getLastTransaction() const { return lastTransaction; }
bool FinancialAccount::ready() const { return !firstName.empty() && !lastName.empty() && !accountNumber.empty() && !accountType.empty(); }
void FinancialAccount::inputData() {
    string f=readText("First name: "), l=readText("Last name: "), n=readText("Account number (fictional): "), t=readText("Account type: ");
    double b=readAmount("Opening balance: ",false);
    if(!cin || b<0) return;
    setFirstName(f); setLastName(l); setAccountNumber(n); setAccountType(t); setBalance(b); setLastTransaction(0);
    cout << "Account saved.\n";
}
void FinancialAccount::deposit() {
    if(!ready()) { cout << "Set up account first.\n"; return; }
    double a=readAmount("Deposit amount: ",true); if(a<=0) return;
    setBalance(balance+a); setLastTransaction(a); cout << "Deposit successful.\n";
}
void FinancialAccount::withdraw() {
    if(!ready()) { cout << "Set up account first.\n"; return; }
    double a=readAmount("Withdrawal amount: ",true); if(a<=0) return;
    if(a>balance) { cout << "Insufficient funds.\n"; return; }
    setBalance(balance-a); setLastTransaction(-a); cout << "Withdrawal successful.\n";
}
void FinancialAccount::displayBalance() { if(!ready()) { cout << "Set up account first.\n"; return; } cout << fixed << setprecision(2) << "Balance: $" << balance << '\n'; }
void FinancialAccount::displayMessage() { if(!ready()) { cout << "Set up account first.\n"; return; } cout << firstName << ' ' << lastName << "\nAccount: " << accountNumber << "\nType: " << accountType << '\n'; displayBalance(); cout << "Last transaction: $" << lastTransaction << '\n'; }
void FinancialAccount::resetData() { *this=FinancialAccount(); cout << "Account reset.\n"; }
void FinancialAccount::generateAIAdvice() { if(!ready()) { cout << "Set up account first.\n"; return; } double goal=readAmount("Savings threshold: ",true); if(goal<=0) return; cout << "AI-inspired (rule-based): "; if(balance>=goal) cout << "Savings goal reached.\n"; else cout << "Save another $" << fixed << setprecision(2) << goal-balance << " to reach your goal.\n"; }
unsigned long long FinancialAccount::fingerprint() const {
    ostringstream out; out << accountNumber.size() << ':' << accountNumber << '|' << firstName.size() << ':' << firstName << '|' << lastName.size() << ':' << lastName << '|' << accountType.size() << ':' << accountType << '|' << setprecision(17) << balance << '|' << lastTransaction;
    string s=out.str(); unsigned long long h=0;
    for(size_t i=0;i<s.size();++i) h=h*31+static_cast<unsigned char>(s[i]);
    return h;
}
void FinancialAccount::generateRecordFingerprint() { if(!ready()) { cout << "Set up account first.\n"; return; } savedFingerprint=fingerprint(); fingerprintAvailable=true; cout << "Saved fingerprint: " << savedFingerprint << '\n'; }
void FinancialAccount::verifyRecordIntegrity() { if(!fingerprintAvailable) { cout << "No fingerprint has been generated.\n"; return; } cout << (savedFingerprint==fingerprint()?"Record matches saved fingerprint.":"Record change detected.") << '\n'; }
void FinancialAccount::displayQuantumResearch() { cout << "Quantum research: Financial optimization and risk modeling are potential research applications. Hardware noise, scale and uncertain practical speedups remain limitations. FINTRACK uses classical C++ only.\n"; }
