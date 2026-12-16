# JDBCAPILAB01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Product Inventory Manager using JDBC

You are building a small  **Product Inventory Manager**  using Java and JDBC.

The application must connect to an in-memory SQLite database, store product information, retrieve individual products, and display all products.

Each product contains:

- id
- name
- price
- quantity

Create the following table:

```
CREATE TABLE products (
    id INTEGER PRIMARY KEY,
    name TEXT,
    price REAL,
    quantity INTEGER
);

```

 **Supported Operations** 

Process the following commands:

- ADD id name price quantity - Insert a new product.
- GET id - Display the product with the given ID.
- STOCK id quantity - Update the quantity of an existing product.
- LIST - Display all products sorted by ID.

For `GET`, if the product does not exist, print:

```
NOT_FOUND

```

For `STOCK`, if the product does not exist, perform no operation.

For `LIST`, if the database contains no products, print:

```
EMPTY

```

 **Task** 

Complete the Java program using JDBC.

Your implementation must:

- Connect to the following SQLite database using DriverManager:

```
jdbc:sqlite::memory:

```

- Use Connection to manage communication with the database.
- Use Statement to create the products table.
- Use PreparedStatement for ADD, GET, and STOCK.
- Use ResultSet to process records returned by GET and LIST.
- Use executeUpdate() for insert and update operations.
- Use executeQuery() for retrieving records.
- Handle database errors using SQLException.
- Properly close JDBC resources using try-with-resources.

 **Input Format** 

- The first line contains an integer Q, the number of operations.
- Each of the next Q lines contains one operation.

 **Output Format** 

For every `GET` and `LIST` operation, print the required result.

Print each product in the format:

```
id name price quantity

```

Print `price` with exactly two digits after the decimal point.

 **Sample Input** 

```
9
ADD 101 Laptop 55000.00 5
ADD 102 Mouse 750.50 20
GET 101
STOCK 102 15
GET 102
GET 105
LIST
STOCK 101 3
GET 101

```

 **Sample Output** 

```
101 Laptop 55000.00 5
102 Mouse 750.50 15
NOT_FOUND
101 Laptop 55000.00 5
102 Mouse 750.50 15
101 Laptop 55000.00 3

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T08:46:37.451Z  

```cpp
WITH ranked_transactions AS (
    SELECT
        user_id,
        spend,
        transaction_date,
        ROW_NUMBER() OVER (
            PARTITION BY user_id
            ORDER BY transaction_date ASC
        ) AS txn_rank
    FROM transactions
)
SELECT
    user_id,
    spend,
    transaction_date
FROM ranked_transactions
WHERE txn_rank = 3;
```

---

[View on CodeChef](https://www.codechef.com/problems/JDBCAPILAB01)