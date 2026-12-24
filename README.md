# 🏦 Bank Management System in C

A console-based **Bank Management System** built in C, featuring two progressive implementations:
1. **Version 1 (Basic Single-Account System):** Core banking operations using simple variables and arrays.
2. **Version 2 (Multi-Account System):** Advanced implementation using `struct` to manage up to 100 accounts, complete with user authentication and inter-account money transfers.

---

## ✨ Features

### 🔹 Version 1: Single-Account System (`single_account_bank.c`)
- **Account Creation:** Set up an account with Account Number, Holder Name, Age, Mobile Number, Address, Account Type, Initial Balance, and a 4-digit PIN.
- **Balance Inquiry:** Check current available balance.
- **Deposit & Withdrawal:** Add or withdraw funds with input validation and overdraft protection.
- **Account Details:** View complete profile information of the account holder.
- **Transaction History:** Track up to 100 deposits and withdrawals in the current session.
- **Interest Calculator:** Calculate simple interest and total maturity amount based on rate and time.
- **PIN Management:** Update and confirm a new security PIN.
- **Account Deletion & Status:** Close the account and verify whether it is active or deleted.

### 🔹 Version 2: Multi-Account System (`multi_account_bank.c`)
Includes all features from Version 1, plus:
- **Multiple Accounts (`struct bank`):** Create and store records for up to **100 bank accounts**.
- **Account Login / Switching:** Switch between active accounts securely using Account Number and PIN authentication.
- **Fund Transfer:** Transfer money directly from the currently logged-in account to another active account by entering the receiver's account number.

---

## 📋 Menu Comparison

| Option | Version 1 (Single Account) | Version 2 (Multi-Account) |
| :--- | :--- | :--- |
| **1** | Current Balance | Current Balance |
| **2** | Deposit Money | Deposit Money |
| **3** | Withdraw Money | Withdraw Money |
| **4** | Check Details | Check Details |
| **5** | Transaction History | Transaction History |
| **6** | Delete Account | Delete Account |
| **7** | Account Status | Account Status |
| **8** | Interest Calculation | Interest Calculation |
| **9** | Change PIN | Change PIN |
| **10** | Exit | Transfer Money |
| **11** | — | Login (Switch Account) |
| **12** | — | Exit |

---

## 🛠️ Tech Stack & Concepts Used

- **Language:** C (`stdio.h`)
- **Core Concepts:**
  - Structures (`struct`) & Array of Structures
  - Loops (`do-while`, `for`) & Conditional Statements (`switch-case`, `if-else`)
  - Parallel Arrays for Transaction Logging
  - Input Buffer Handling (`scanf(" %[^\n]", ...)`)

---

## 🚀 How to Run

### 1. Clone the Repository
```bash
git clone https://github.com
cd Bank-Management-System
```

### 2. Compile & Execute

**To run the Single-Account Version:**
```bash
gcc single_account_bank.c -o single_bank
./single_bank
```

**To run the Multi-Account Version:**
```bash
gcc multi_account_bank.c -o multi_bank
./multi_bank
```

*(On Windows, run `single_bank.exe` or `multi_bank.exe` instead of `./`.)*

---

## ⚠️ Known Notes / Tips
- In **Version 1**, `pin` is declared twice on line 5 (`int ac, ..., pin, ..., pin;`). Remove the duplicate `pin` declaration before compiling so `gcc` doesn't throw a redeclaration error.
- All data is stored in memory during runtime and resets once the program exits.

---

## 👩‍💻 Author
**Khushi Antwal**  
GitHub: [@khushiantwal](https://github.com)
