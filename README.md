# 💰 ACtoETH - Global Purchasing Power Calculator

[![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)](https://isocpp.org/)
[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg?style=for-the-badge)](https://opensource.org/licenses/MIT)

> **A C++ tool that calculates the real purchasing power of foreign currency by factoring in inflation - designed for students planning international education.**

## 📖 Overview

Planning to study abroad? This tool helps you understand the **real cost** of living in a foreign country by combining currency conversion with inflation adjustment. It's not just about converting CHF to INR - it's about understanding what your money can actually buy!

### Why This Matters

When planning for international education (like ETH Zurich, MIT, or any overseas university), simple currency conversion doesn't tell the whole story. **Inflation eats away at your purchasing power**, and this tool shows you exactly how much you need to save to maintain your lifestyle abroad.

## ✨ Features

- **💱 Currency Conversion**: Convert any foreign currency to INR using current exchange rates
- **📈 Inflation Calculator**: Automatically calculates inflation based on price changes
- **💡 Real Purchasing Power**: Shows the actual cost accounting for inflation
- **🎓 Education-Focused**: Designed specifically for students planning international education
- **🔄 Object-Oriented Design**: Demonstrates inheritance and OOP principles in C++

## 🚀 Quick Start

### Prerequisites

- C++ Compiler (GCC, Clang, MSVC, or any C++11 compatible compiler)
- Basic understanding of command-line operations

### Installation

1. **Clone the repository**
   ```bash
   git clone https://github.com/YOUR_USERNAME/ACtoETH.git
   cd ACtoETH
   ```

2. **Compile the program**
   ```bash
   g++ InflatedAccountedCost.cpp -o InflatedAccountedCost
   ```

3. **Run the program**
   ```bash
   ./InflatedAccountedCost
   ```
   On Windows:
   ```bash
   InflatedAccountedCost.exe
   ```

## 💻 Usage Example

```
==================================================
       ADITYA'S GLOBAL PURCHASING POWER TOOL       
==================================================
Welcome! This tool helps you plan for global education (like ETH Zurich)
by showing you how inflation eats your money's power abroad.

1. Enter the total foreign currency amount (e.g., 1000 for 1000 CHF): 1000

2. Enter the Exchange Rate (How many INR is 1 unit of that currency?): 
   (Tip: Check Google for '1 CHF to INR' or '1 USD to INR'): 92.5

--------------------------------------------------
STEP 1: INITIAL CONVERSION
Without considering price rises, your conversion is: 92500 INR
--------------------------------------------------

3. Enter the CURRENT price of a basic item (e.g., a loaf of bread in Switzerland): 
   (Why? This tells us how much prices have risen recently in that country): 3.8

4. Enter the price of that SAME item 1 year ago: 
   (Tip: You can find historical data on sites like 'TradingEconomics' or 'WorldBank'): 3.5

STEP 2: THE INFLATION AUDIT
Calculated Inflation: 8.57143%
REAL PURCHASING POWER COST: 100428 INR
This is what you actually need to save to maintain your lifestyle!
--------------------------------------------------

PRO TIP: If the Inflated Cost is much higher than the Base Cost,
your scholarship needs to be larger to cover your expenses!
```

## 🏗️ Technical Details

### Architecture

The project demonstrates **inheritance** in C++ through two classes:

#### `CurrencyConverter` (Base Class)
- Handles basic currency conversion
- Attributes: `quantity`, `exchangeRate`, `baseCost`
- Method: `converter()` - performs initial currency conversion

#### `InflatedAccountedCost` (Derived Class)
- Inherits from `CurrencyConverter`
- Adds inflation calculation capabilities
- Method: `actConverter()` - calculates real purchasing power considering inflation

### Formula

```
Base Cost = Foreign Amount × Exchange Rate
Inflation Rate = ((New Price - Old Price) / Old Price) × 100
Real Cost = Base Cost + (Base Cost × Inflation Rate / 100)
```

## 🎯 Use Cases

1. **Study Abroad Planning**: Calculate actual living costs for international universities
2. **Scholarship Estimation**: Determine how much scholarship funding you really need
3. **Financial Planning**: Understand the impact of inflation on your savings
4. **Currency Analysis**: Compare purchasing power across different countries

## 📚 Learning Outcomes

This project demonstrates:
- ✅ **Inheritance** in C++
- ✅ **Object-Oriented Programming** principles
- ✅ **Real-world application** of financial calculations
- ✅ **User input/output** handling
- ✅ **Mathematical operations** in programming

## 🛠️ Compilation Options

### Using GCC/G++
```bash
g++ -std=c++11 InflatedAccountedCost.cpp -o InflatedAccountedCost
```

### Using Clang
```bash
clang++ -std=c++11 InflatedAccountedCost.cpp -o InflatedAccountedCost
```

### Using MSVC (Visual Studio)
```bash
cl /EHsc InflatedAccountedCost.cpp
```

## 🤝 Contributing

Contributions are welcome! Feel free to:
- Report bugs
- Suggest new features
- Submit pull requests
- Improve documentation

## 📄 License

This project is licensed under the MIT License - feel free to use it for educational purposes!

## 👨‍💻 Author

**Aditya Sharma**

Created as a practical tool for students planning international education, with a focus on understanding real purchasing power in global markets.

## 🌟 Acknowledgments

- Inspired by the challenges of planning for international education
- Built to help students make informed financial decisions
- Demonstrates practical applications of C++ OOP concepts

---

**Made with ❤️ for students planning their global education journey**
