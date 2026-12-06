# HOTEL LOYALTY POINTS TIER MANAGER

## 1. PROJECT INTRODUCTION

### 1.1 Project Overview

The Hotel Loyalty Points Tier Manager is a C++ based console application designed to manage hotel customers and their loyalty points.

This project allows hotels to register new customers, add loyalty points, redeem points, compare customers and display a leaderboard based on their points.

Each customer receives a membership tier according to their points. The four membership tiers are Basic, Silver, Gold and Platinum.

The application also uses file handling to save customer records permanently. When the program is started again, previously saved customer data is loaded automatically.

### 1.2 Objectives

- To maintain customer information.
- To register new hotel customers.
- To add and redeem loyalty points.
- To automatically calculate customer membership tiers.
- To compare customer points.
- To display a customer leaderboard.
- To calculate total points issued by the hotel.
- To store customer information permanently using file handling.

### 1.3 Main Features

1. **Register New Customer:** Add a new customer with a unique ID, name and starting points.
2. **Add Points:** Add loyalty points to an existing customer's account.
3. **Redeem Points:** Allow customers to use their available points.
4. **Show All Members:** Display all registered customer details.
5. **Leaderboard:** Display customers according to their points ranking.
6. **Compare Members:** Compare the points of two customers using the overloaded `>` operator.
7. **Total Issued Points:** Display the total loyalty points issued.
8. **Search by ID:** Find customer details using their ID.
9. **Search by Name:** Find customers using their names.
10. **Exit:** Save customer data and close the application.

### 1.4 Membership Tier System

| Membership Tier | Required Points |
|---|---|
| Bronze | 0–99 |
| Silver | 100–499 |
| Gold | 500–999 |
| Platinum | 1000 or more |

The membership tier is automatically determined according to the customer's current points.

### 1.5 Sample Customer Data

| ID | Name | Points | Tier |
|---|---|---:|---|
| 1 | Rahul | 150 | Silver |
| 2 | Aman | 650 | Gold |
| 3 | Priya | 1200 | Platinum |
| 4 | Karan | 80 | Basic |
| 5 | Neha | 450 | Silver |
| 6 | Rohit | 2500 | Platinum |
| 7 | Simran | 900 | Gold |
| 8 | Vikas | 3500 | Platinum |

---

## 2. TECHNICAL DETAILS

### 2.1 Technologies Used

- Programming Language: C++
- Header Files: iostream, string, fstream, stdexcept
- Concepts: Object-Oriented Programming
- File Handling: ifstream and ofstream
- Application Type: Console-Based Application
- IDE: Visual Studio Code

### 2.2 OOP Concepts Used

**1. Class and Object**

The Member class stores customer information such as ID, name and points. The members array contains customer objects.

**2. Constructor**

The default constructor initializes customer ID, name and points.

**3. Static Data Member**

The static variable `totalIssued` stores the total loyalty points issued by the hotel.

**4. Constant Data Members**

The `silverLimit`, `goldLimit` and `platinumLimit` variables define the fixed membership tier limits.

**5. Operator Overloading**

- `+=` is overloaded to add loyalty points.
- `-=` is overloaded to redeem loyalty points.
- `>` is overloaded to compare two customers' points.

The `+=` and `-=` operators return `*this`, allowing chained operations.

**6. Exception Handling**

The program uses try, catch and throw to handle invalid redemption requests. If a customer tries to redeem more points than available, an exception is thrown.

**7. File Handling**

The program uses `ofstream` to save customer records in `members.txt` and `ifstream` to load previously saved records. The file is stored beside the executable, so it does not depend on the terminal's current working directory.

**8. Array of Objects**

The program uses an array of 50 Member objects to store customer information.

### 2.3 Working of the Project

1. The program starts and checks whether the `members.txt` file exists.
2. If the file exists, previously saved customer records are loaded.
3. If the file does not exist, eight sample customers are loaded.
4. A menu is displayed with ten different options.
5. The user selects an operation.
6. The program performs the selected operation.
7. Customer points and membership tiers are updated when required.
8. Updated customer information is saved automatically in the file.
9. The program continues until the user selects Exit.

### 2.4 How to Run the Project

1. Install a C++ compiler such as GCC or use Code::Blocks.
2. Open Visual Studio Code or another C++ editor.
3. Create a new file named `hotel.cpp`.
4. Copy and paste the project source code.
5. Open the terminal.
6. Compile the program using:

```bash
g++ -std=c++11 hotel.cpp -o hotel
```

7. Run the program using:

```bash
.\hotel.exe
```

8. Select the required option from the menu.

The `members.txt` file is automatically created to store customer records.

### 2.5 Conclusion

The Hotel Loyalty Points Tier Manager is a simple and useful C++ project for managing hotel customer loyalty programs.

It demonstrates important Object-Oriented Programming concepts such as classes, objects, constructors, static members, constant members, operator overloading and exception handling.

It also demonstrates file handling to maintain customer records permanently.

This project helps understand how C++ concepts can be used to develop a practical menu-driven application.

### 2.6 Future Scope

- Add customer deletion functionality.
- Support multiple-word customer names.
- Add hotel booking and billing functionality.
- Add customer login functionality.
- Generate customer loyalty reports.
- Add a graphical user interface.
- Connect the application to a database.
