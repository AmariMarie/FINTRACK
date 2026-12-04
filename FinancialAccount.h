#ifndef FINANCIALACCOUNT_H
#define FINANCIALACCOUNT_H
#include <string>
class FinancialAccount {
private:
    std::string firstName, lastName, accountNumber, accountType;
    double balance, lastTransaction;
    unsigned long long savedFingerprint;
    bool fingerprintAvailable;
    bool ready() const;
    unsigned long long fingerprint() const;
public:
    FinancialAccount();
    void setFirstName(std::string v); std::string getFirstName() const;
    void setLastName(std::string v); std::string getLastName() const;
    void setAccountNumber(std::string v); std::string getAccountNumber() const;
    void setAccountType(std::string v); std::string getAccountType() const;
    void setBalance(double v); double getBalance() const;
    void setLastTransaction(double v); double getLastTransaction() const;
    void inputData(); void deposit(); void withdraw();
    void displayBalance(); void displayMessage(); void resetData();
    void generateAIAdvice(); void generateRecordFingerprint();
    void verifyRecordIntegrity(); void displayQuantumResearch();
};
#endif
