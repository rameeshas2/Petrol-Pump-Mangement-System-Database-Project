# ⛽ Three Star Filling Station Management System

A web-based **Petrol Pump Management System** developed as a **5th Semester Database Systems Project**. The system was built for a real **PSO petrol pump business** to replace traditional manual record-keeping with a centralized digital database, making daily operations faster, more organized, accurate, and reliable.

The application enables petrol pump management to efficiently handle customers, employees, suppliers, vehicles, fuel inventory, expenses, sales, and transactions through a user-friendly web interface. It demonstrates the practical implementation of database concepts learned during the **Database Systems** course.

---

# 📖 About the Project

Petrol pumps traditionally maintain customer records, supplier information, fuel inventory, sales, expenses, and transactions manually using registers or spreadsheets. This process is time-consuming, prone to human errors, difficult to manage, and provides limited reporting capabilities.

This project solves these problems by developing a **web-based relational database management system** where all business records are stored digitally. Users can perform complete CRUD (Create, Read, Update, Delete) operations while maintaining data integrity through relational database principles.

The system was developed by applying the concepts learned in the **Database Systems** course, including relational database design, Entity Relationship Diagrams (ERDs), normalization, SQL, primary keys, foreign keys, PHP-MySQL connectivity, authentication, and CRUD operations.

---

# 🎯 Objectives

* Replace manual record keeping with an online database
* Digitize petrol pump business operations
* Manage customers, employees, suppliers, vehicles, fuel inventory, and expenses
* Record daily fuel sales and transactions
* Improve business efficiency
* Reduce duplicate records and human errors
* Maintain accurate and organized business data
* Demonstrate practical implementation of database concepts

---

# 🚀 Technologies Used

## Frontend

* HTML5
* CSS3
* JavaScript

## Backend

* PHP

## Database

* MySQL
* phpMyAdmin

## Development Environment

* XAMPP
* Apache Server

## Email Service

* PHPMailer
* Gmail SMTP

---

# 🏗️ System Architecture

The application follows a **3-Tier Architecture**.

## 1. Presentation Layer

Responsible for user interaction.

* HTML
* CSS
* JavaScript

## 2. Application Layer

Responsible for business logic.

* PHP
* Form Validation
* CRUD Operations
* SQL Query Processing

## 3. Database Layer

Responsible for storing and retrieving data.

* MySQL Database
* phpMyAdmin
* XAMPP Localhost

PHP serves as the communication bridge between the frontend and the MySQL database.

---

# 🗄️ Database Tables

The database consists of the following relational tables:

* Customer
* Employee
* Supplier
* Fuel
* Vehicle
* Expense
* Sales
* Transactions
* User (Authentication)

The database applies:

* Primary Keys
* Foreign Keys
* One-to-Many Relationships
* Relational Mapping
* Data Normalization

to maintain consistency and eliminate redundancy.

---

# 🔐 User Authentication

The system provides a complete authentication module to ensure that only authorized users can access the application.

## User Registration

New users can create an account by entering their personal information through the registration form. The information is stored in the database, allowing users to log in later.

## User Login

Registered users can log in using their email address and password. After successful authentication, they are redirected to the dashboard where they can manage the entire petrol pump system.

<img width="1919" height="874" alt="image" src="https://github.com/user-attachments/assets/51ff3e7e-ec6d-4883-9997-8594512ae51a" />

## Forgot Password

If users forget their password, they can use the **Forgot Password** feature. The system asks for their registered Gmail address and uses **PHPMailer** to send their password to that email address so they can regain access to their account.

<img width="869" height="508" alt="image" src="https://github.com/user-attachments/assets/65161b10-da91-4497-a26c-695215d42b45" />


## PHPMailer Integration

The project integrates **PHPMailer** with Gmail SMTP to send password recovery emails automatically.

### Authentication Features

* User Registration
* User Login
* Forgot Password
* Password Recovery via Email
* PHPMailer Gmail Integration
* Session-Based Authentication
* Authorized Dashboard Access

---

# ✨ Features

## Dashboard

- Business overview
- Total customers
- Total employees
- Total suppliers
- Fuel availability
- Sales statistics
- Expense summaries
- Monthly Sales Charts
- Fuel Distribution Charts
- Business Analytics
- Quick navigation to all modules

  <img width="1919" height="884" alt="image" src="https://github.com/user-attachments/assets/eb7def26-2cad-45cc-ab41-f9be974018f1" />

<img width="1896" height="878" alt="image" src="https://github.com/user-attachments/assets/b72b0b3b-dc3c-40ef-a6b3-67cd5075d74d" />


---

## Theme Customization

The dashboard includes a built-in **Theme Settings Panel** that allows users to personalize the application's appearance.

Users can:

* Change dashboard color themes
* Select different gradient backgrounds
* Apply image backgrounds
* Switch between multiple predefined UI themes
* Customize the interface without affecting application functionality

This feature provides a more personalized and visually appealing user experience.

<img width="746" height="871" alt="image" src="https://github.com/user-attachments/assets/83694532-2865-46bc-84e6-2b58e215596c" />

---

## Customer Management

* Add customers
* View customer records
* Update customer information
* Delete customer records

<img width="1895" height="878" alt="image" src="https://github.com/user-attachments/assets/3ac90f37-3496-4aa2-8697-cc42894ad675" />

---

## Employee Management

* Register employees
* View employee records
* Update employee details
* Delete employee records

<img width="1893" height="874" alt="image" src="https://github.com/user-attachments/assets/209c5489-01b3-4da8-9964-8fc12d9ff65f" />

---

## Supplier Management

* Register suppliers
* View supplier records
* Update supplier information
* Delete supplier records

---

## Fuel Management

* Add fuel types
* Monitor available fuel quantity
* Update fuel inventory
* Manage tank capacity

<img width="1913" height="870" alt="image" src="https://github.com/user-attachments/assets/2286f719-9706-4c63-a6b6-7f5466fcfe41" />

---

## Vehicle Management

* Register vehicles
* Link vehicles with customers
* Update vehicle information
* Delete vehicle records

---

## Expense Management

* Record expenses
* View expense history
* Update expenses
* Delete expenses

<img width="1919" height="844" alt="image" src="https://github.com/user-attachments/assets/a7747e1e-666e-47dc-8ca8-9f1820c5ecf7" />

---

## Sales Management

* Record fuel sales
* View sales history
* Monitor business sales

---

## Sales & Reports

The system includes a comprehensive reporting module that enables management to monitor sales performance, analyze business trends, and make informed decisions through detailed reports and graphical visualizations.


### Daily Sales

- Record daily fuel sales
- View transaction history
- Monitor total daily revenue
- Track fuel sold by type

   <img width="1895" height="865" alt="image" src="https://github.com/user-attachments/assets/2669df8f-4c07-458c-be49-2e7ffb9b2751" />


### Weekly Sales Report

- Generate weekly sales reports
- View total weekly revenue
- Analyze weekly sales performance
- Monitor weekly transaction records

  <img width="1547" height="879" alt="image" src="https://github.com/user-attachments/assets/3dd2cc64-8564-4419-83a9-7c9898f3b642" />


### Monthly Sales Report

- Generate monthly sales summaries
- View total monthly revenue
- Compare monthly business performance
- Track monthly fuel sales

<img width="1547" height="879" alt="image" src="https://github.com/user-attachments/assets/3bf8c853-2b7f-4ed5-a2c8-f2c68230e38c" />


### Custom Sales Report

Users can generate customized reports by selecting a **Start Date** and **End Date**.

The system retrieves all sales records within the selected date range and generates a detailed report for the selected period.

### Sales Charts & Analytics

The dashboard provides graphical representations of business data to help users quickly understand sales performance and business trends.

Features include:

- Monthly Sales Charts

  <img width="1684" height="889" alt="image" src="https://github.com/user-attachments/assets/d753f677-3f26-45bc-9413-d007e1759da1" />


- Weekly Sales Charts

  <img width="1895" height="872" alt="image" src="https://github.com/user-attachments/assets/7eae5bc2-400e-4a1c-b9b8-539b1f7c3dc7" />

- Fuel Sales Distribution Charts
- Revenue Analysis
- Sales Trend Visualization
- Business Performance Analytics
- Interactive Dashboard Charts

### Report Features

- Daily Sales Reports
- Weekly Sales Reports
- Monthly Sales Reports
- Custom Date Range Reports
- Revenue Tracking
- Transaction History
- Sales Analytics
- Printable Reports

---

## Transaction Management

* Store transaction records
* View transaction history
* Track customer purchases

---

# 🔄 CRUD Operations

The application implements complete **CRUD (Create, Read, Update, Delete)** functionality across all modules.

## Create

Create new:

* User Accounts
* Customers
* Employees
* Suppliers
* Vehicles
* Fuel Records
* Expenses
* Sales
* Transactions

## Read

View:

* Dashboard Statistics
* Customer Records
* Employee Records
* Supplier Records
* Fuel Inventory
* Vehicle Records
* Expense History
* Sales Reports
* Transaction History

## Update

Update:

* Customer Information
* Employee Details
* Supplier Information
* Vehicle Information
* Fuel Inventory
* Expenses
* User Accounts

## Delete

Delete:

* Customers
* Employees
* Suppliers
* Vehicles
* Expenses
* User Accounts
* Incorrect Business Records

---

# 📚 Database Concepts Applied

This project demonstrates the practical implementation of concepts learned in the **Database Systems** course.

* Relational Database Design
* Entity Relationship Diagram (ERD)
* Primary Keys
* Foreign Keys
* One-to-Many Relationships
* Referential Integrity
* Data Normalization
* SQL Queries
* CRUD Operations
* Database Connectivity using PHP & MySQL
* Data Consistency
* Data Integrity

---

# 🔒 Additional Features

- User Registration & Login System
- Forgot Password using PHPMailer
- PHP-MySQL Database Connectivity
- Modular Database Connection (`db_connect.php`)
- Session-Based Authentication
- Responsive Dashboard
- Theme Customization (Solid Colors, Gradients & Background Images)
- Weekly, Monthly & Custom Sales Reports
- Interactive Sales Charts & Graphs
- Revenue Analytics Dashboard
- Business Statistics Dashboard
- Organized Relational Database Structure
- Localhost Deployment using XAMPP
- Gmail SMTP Email Integration

---

# 📂 Project Structure

```text
## 📂 Project Structure

```text
Three-Star-Filling-Station/
│
├── assets/
│   ├── css/
│   ├── js/
│   ├── fonts/
│   ├── images/
│   └── plugins/
│
├── customer.php
├── employee.php
├── supplier.php
├── fuel.php
├── vehicle.php
├── expense.php
├── sales.php
├── transactions.php
│
├── dashboard.php
├── report.php
├── login.php
├── register.php
├── forget_pass.php
├── logout.php
├── theme-changer.php
│
├── db_connect.php
├── proj_db.sql
└── README.md
```
```

---

# 💻 Installation

1. Install **XAMPP**.
2. Start **Apache** and **MySQL**.
3. Copy the project folder into the **htdocs** directory.
4. Open **phpMyAdmin**.
5. Create a new MySQL database.
6. Import the provided SQL file (`gas_station.sql`).
7. Configure your database credentials inside `db_connect.php`.
8. Configure Gmail SMTP credentials for PHPMailer if password recovery functionality is required.
9. Open your browser and visit:

```text
http://localhost/Three-Star-Filling-Station/
```

---

# 🎓 Educational Purpose

This project was developed as a **5th Semester Database Systems Project** for a real petrol pump business. It demonstrates the practical application of database design, relational databases, normalization, SQL, PHP-MySQL integration, authentication, CRUD operations, and web development concepts in automating daily petrol pump operations.

---

# 🌟 Future Improvements

* Secure password hashing and reset tokens
* Online payment integration
* Fuel sales analytics and graphical reports
* Role-Based Access Control (RBAC)
* Barcode and QR Code support
* Cloud database deployment
* Multi-branch petrol pump management
* Mobile-responsive optimization
* Automated report generation
* Database backup and restore functionality
* SMS and Email notifications
* Real-time fuel monitoring

---

# 📄 License

This project was developed for educational purposes as part of a university **Database Systems** course. It is intended for learning, demonstration, and portfolio purposes.
