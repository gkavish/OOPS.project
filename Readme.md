HOTEL LOYALTY POINTS TIER MANAGER

PAGE 1 – PROJECT INTRODUCTION

1. Project Overview

The Hotel Loyalty Points Tier Manager is a C++ based console application designed to manage hotel customers and their loyalty points.

This project allows hotels to register new customers, add loyalty points, redeem points, compare customers and display a leaderboard based on their points.

Each customer receives a membership tier according to their points. The four membership tiers are Basic, Silver, Gold and Platinum.

2. Objectives

- To maintain customer information.
- To register new hotel customers.
- To add and redeem loyalty points.
- To automatically calculate customer membership tiers.
- To compare customer points.
- To display a customer leaderboard.
- To calculate total points issued by the hotel.

3. Main Features

1. Register New Customer: Add a new customer with a unique ID, name and starting points.
2. Add Points: Add loyalty points to an existing customer's account.
3. Redeem Points: Allow customers to use their available points.
4. Show All Members: Display all registered customer details.
5. Leaderboard: Display customers according to their points ranking.
6. Compare Members: Compare the points of two customers.
7. Total Issued Points: Display the total loyalty points issued.
8. Search by ID: Find customer details using their ID.
9. Search by Name: Find customers using their names.
10. Exit: Close the application.

4. Membership Tier System

Membership Tier| Required Points
Basic| 0–99
Silver| 100–499
Gold| 500–999
Platinum| 1000 or more

The membership tier is automatically determined according to the customer's current points.

5. Sample Customer Data

ID| Name| Points| Tier
1| Rahul| 150| Silver
2| Aman| 650| Gold
3| Priya| 1200| Platinum
4| Karan| 80| Basic
5| Neha| 450| Silver

---

PAGE 2 – TECHNICAL DETAILS

6. Technologies Used

- Programming Language: C++
- Header Files: iostream, string
- Concepts: Object-Oriented Programming
- Application Type: Console-Based Application

7. OOP Concepts Used

1. Class and Object

The Member class stores customer information such as ID, name and points. The members array contains customer objects.

2. Constructor

The default constructor initializes customer ID, name and points.

3. Static Data Member

The static variable "totalIssued" stores the total loyalty points issued by the hotel.

4. Constant Data Members

The silverLimit, goldLimit and platinumLimit variables define the fixed membership tier limits.

5. Operator Overloading

- "+=" is overloaded to add loyalty points.
- "-=" is overloaded to redeem loyalty points.
- ">" is overloaded to compare two customers' points.

6. Encapsulation of Operations

The Member class groups customer data and related functions together.

8. Working of the Project

1. The program starts and loads five sample customers.
2. A menu is displayed with ten different options.
3. The user selects an operation.
4. The program performs the selected operation.
5. Customer points and membership tiers are updated when required.
6. The program continues until the user selects Exit.

9. How to Run the Project

1. Install a C++ compiler such as GCC or use Code::Blocks.
2. Open your C++ editor.
3. Create a new file named "main.cpp".
4. Copy and paste the project source code.
5. Compile and run the program.
6. Select the required option from the menu.

10. Conclusion

The Hotel Loyalty Points Tier Manager is a simple and useful C++ project for managing hotel customer loyalty programs.

It demonstrates important Object-Oriented Programming concepts such as classes, objects, constructors, static members, constant members and operator overloading.

This project helps understand how C++ concepts can be used to develop a practical menu-driven application.

11. Future Scope

- Store customer records permanently using file handling.
- Add customer deletion functionality.
- Support multiple-word customer names.
- Add hotel booking and billing functionality.
- Increase the number of registered customers.