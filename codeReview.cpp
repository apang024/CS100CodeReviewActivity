#include <iostream>
#include <math.h>

// Account class to hold data
class Account {
public:
double principal;
double rate;
int daysActive;
int accountType;

// Account types
static const int STANDARD = 0;
static const int BUDGET = 1;
static const int PREMIUM = 2;
static const int PREMIUM_PLUS = 3;

// Constructor
Account() {
    principal = 0.0;
    rate = 0.0;
    daysActive = 0;
    accountType = STANDARD;
}
};

// Function to calculate total fee
double calculateFee(Account accounts[], int length) {
    double totalFee = 0.0;
    for (int i = 0; i < length; i++) {
    // Check if account is premium or premium plus
    if (accounts[i].accountType == Account::PREMIUM || accounts[i].accountType == Account::PREMIUM_PLUS) {
        
        // Formula: principal * rate ^ (days / 365.25)
        double exponent = accounts[i].daysActive / 365.25;
        double accruedAmount = accounts[i].principal * pow(accounts[i].rate, exponent);
        double interest = accruedAmount - accounts[i].principal;

        // Add 1.25% broker fee
        totalFee = totalFee + (0.0125 * interest);
    }
    }
    return totalFee;
}

