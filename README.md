# Shopping Cart and Billing System

A console-based Shopping Cart and Billing System developed using **C++** as a Programming Fundamentals semester project. The application simulates a basic retail shopping experience, allowing users to browse products, manage cart quantities, enter customer information, and generate a final bill.

## Features

- **View Products:** Display the available products along with their prices.
- **Add to Cart:** Select products and specify quantities to add to the shopping cart.
- **Customer Information:** Enter customer name, mobile number, and address.
- **Bill Generation:** Generate a final bill displaying customer details, purchased items, quantities, individual prices, and the grand total.
- **Menu-Driven Interface:** Navigate through the application using a simple interactive console menu.
- **Input Validation:** Handle invalid product selections and menu choices.

## Product Catalogue

The application includes four predefined products:

| Product | Price |
|---|---:|
| Sweatshirt | 1200 |
| Bag | 900 |
| Pencils | 150 |
| Stationery | 300 |

## Technologies Used

- **Programming Language:** C++
- **Compiler:** GCC / G++
- **Concepts:** Arrays, Strings, Loops, Conditional Statements, User Input and Output, Basic Arithmetic Operations.

## Getting Started

### Prerequisites

You need a C++ compiler installed on your system, such as GCC or MinGW.

### Installation

1. Clone the repository:

   ```bash
   git clone https://github.com/your-username/Programming-Fundamentals-Project.git
   ```

2. Navigate to the project directory:

   ```bash
   cd Programming-Fundamentals-Project
   ```

3. Compile the source code:

   ```bash
   g++ "pf end sem project .cpp" -o shopping_cart
   ```

4. Run the application:

   **Windows:**
   ```bash
   shopping_cart.exe
   ```

   **Linux / macOS:**
   ```bash
   ./shopping_cart
   ```

## How to Use

After launching the application, the following menu is displayed:

```text
SHOPPING, CART AND BILLING SYSTEM

1. View Products
2. Add to Cart
3. Enter Customer Details
4. Generate Bill
5. Exit
```

Select an option by entering its corresponding number.

1. View the available products and prices.
2. Add products to your cart by entering the product number and desired quantity.
3. Provide your customer information.
4. Generate the final bill and view the calculated grand total.
5. Exit the application.

## Programming Concepts Demonstrated

This project demonstrates the practical application of fundamental C++ programming concepts:

- **Arrays:** Store product names, prices, and shopping cart quantities.
- **Loops:** Iterate through products and maintain the interactive menu.
- **Conditional Statements:** Control menu operations and validate product selections.
- **Strings:** Handle product names and customer information.
- **Input/Output:** Interact with users through console-based input and output.
- **Arithmetic Operations:** Calculate individual item costs and the overall bill.

## Project Scope

This project focuses on demonstrating basic programming fundamentals through a small-scale retail billing simulation. It uses predefined products and maintains shopping cart information during program execution.

Advanced functionality such as database integration, persistent billing records, graphical interfaces, and online payment processing is outside the scope of the current implementation.

## Contributors

- Eshal Ayub
- Momna Khalid

## Academic Information

**Course:** Programming Fundamentals  
**Institution:** Pak-Austria Fachhochschule, Institute of Applied Sciences and Technology  
**Project Type:** End-Semester Project

---

*Developed as part of the Programming Fundamentals course to apply core C++ concepts in a practical, real-world scenario.*
