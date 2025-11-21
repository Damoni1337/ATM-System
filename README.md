# ATM System – C++ Console Application

This project is a **console-based ATM System** built in C++.  
It simulates the core features of a real ATM, including user login, account validation, balance operations, and menu-driven navigation.  
The project is fully modular, separating responsibilities across multiple components for clean structure and maintainability.

## 📌 Project Overview

The ATM system allows clients to authenticate using their **Account Number** and **PIN code**.  
After a successful login,there is a welcome to **ClientName** ,users can access various ATM operations such as:

- Checking balance  
- Depositing money  
- Withdrawing money  
- QuickWithdrawing money (From 1 to 8)
- Logging out  

All client data is loaded from and saved to files, enabling persistent storage.

## 📁 Folder Structure & Responsibilities

### 1. `ConstStruct/`
Contains constant structures and type definitions:
- `stClient` structure  
- Account data representation  
- Shared constants  

### 2. `FstreamFunction/`
Handles **file read/write operations**, including:
- Loading client data from file  
- Saving updates back to storage  

### 3. `Login/`
Manages the **login system**, including:
- Displaying login screen  
- Reading account number and PIN  
- Validating credentials using client data  
- Returning the logged-in client object  

### 4. `UserInputs/`
Provides safe, validated user input functions:
- Reading account number  
- Reading PIN  
- Reading menu choices  

### 5. `Screen/`
Handles all console UI rendering:
- Login screen  
- ATM main menu  
- Success/error messages  

### 6. `ConstStruct/Enums/`
Contains essential enumerations, such as:
- `enATMSystemComposant` → ATM menu options  

### 7. `ClientFunction/AtmMenu/`
Displays various ATM menus (UI only)

### 8. `ClientFunction/AtmListOrder/`
Implements the logic for each menu option:
- Balance inquiry  
- Deposit  
- Withdraw  
- Logout  

## 🔄 Program Flow

### 1. Application Starts
```
main() → Login()
```

### 2. Login Procedure
- Load all clients from file  
- Ask for Account Number & PIN  
- Validate  
- If invalid → retry  
- If valid → go to ATM menu  

### 3. Main ATM Menu Loop
User can:
- View balance  
- Deposit  
- Withdraw  
- QuickWithdrawing
- Logout  

## ✨ Key Features
✔ Modular architecture  
✔ File-based persistence  
✔ Secure login  
✔ Clean console UI  
✔ Enums for menu control  
✔ Strong separation of UI, logic, and data  

## 🛠 Technologies Used
- C++17  
- File I/O (`fstream`)  
- Modular multi-file architecture
- 
## 👨‍💻 Author

**Damoni1337**  
🎓 Student of Mohammed Abu-Hadhoud’s C++ Course  
💬 Focused on learning algorithms, clean coding, and interactive console projects  
