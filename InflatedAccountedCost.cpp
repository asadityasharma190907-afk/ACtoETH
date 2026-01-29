#include <iostream>
#include <string>

using namespace std;

// Base Class: Handles the simple math of currency conversion
class CurrencyConverter {
public:
    double quantity, exchangeRate, baseCost;

    void converter(double totalMoney, double rate) {
        quantity = totalMoney;
        exchangeRate = rate;
        baseCost = quantity * exchangeRate;
        
        cout << "\n--------------------------------------------------" << endl;
        cout << "STEP 1: INITIAL CONVERSION" << endl;
        cout << "Without considering price rises, your conversion is: " << baseCost << " INR" << endl;
        cout << "--------------------------------------------------" << endl;
    }
};

// Derived Class: Adds the "Economic Reality" of Inflation
class InflatedAccountedCost : public CurrencyConverter {
public:
    void actConverter(double newPrice, double oldPrice) {
        // Calculate Inflation Rate
        double inflation = ((newPrice - oldPrice) / oldPrice) * 100;
        
        // Calculate the "Real" cost (Base + Inflation Adjustment)
        double actualTotalCost = baseCost + (baseCost * (inflation / 100));

        cout << "\nSTEP 2: THE INFLATION AUDIT" << endl;
        cout << "Calculated Inflation: " << inflation << "%" << endl;
        cout << "REAL PURCHASING POWER COST: " << actualTotalCost << " INR" << endl;
        cout << "This is what you actually need to save to maintain your lifestyle!" << endl;
        cout << "--------------------------------------------------" << endl;
    }
};

int main() {
    // We use the Derived class object because it has access to both base and its own functions
    InflatedAccountedCost studentWallet;
    double amount, rate, currentPrice, oldPrice;

    cout << "==================================================" << endl;
    cout << "       ADITYA'S GLOBAL PURCHASING POWER TOOL       " << endl;
    cout << "==================================================" << endl;
    cout << "Welcome! This tool helps you plan for global education (like ETH Zurich)" << endl;
    cout << "by showing you how inflation eats your money's power abroad." << endl;

    // Input 1: Amount
    cout << "\n1. Enter the total foreign currency amount (e.g., 1000 for 1000 CHF): ";
    cin >> amount;

    // Input 2: Exchange Rate
    cout << "2. Enter the Exchange Rate (How many INR is 1 unit of that currency?): ";
    cout << "\n   (Tip: Check Google for '1 CHF to INR' or '1 USD to INR'): ";
    cin >> rate;

    // Process Step 1
    studentWallet.converter(amount, rate);

    // Input 3: Current Price
    cout << "\n3. Enter the CURRENT price of a basic item (e.g., a loaf of bread in Switzerland): ";
    cout << "\n   (Why? This tells us how much prices have risen recently in that country): ";
    cin >> currentPrice;

    // Input 4: Old Price
    cout << "4. Enter the price of that SAME item 1 year ago: ";
    cout << "\n   (Tip: You can find historical data on sites like 'TradingEconomics' or 'WorldBank'): ";
    cin >> oldPrice;

    // Process Step 2 (Inheritance in action!)
    studentWallet.actConverter(currentPrice, oldPrice);

    cout << "\nPRO TIP: If the Inflated Cost is much higher than the Base Cost," << endl;
    cout << "your scholarship needs to be larger to cover your expenses!" << endl;

    return 0;
}