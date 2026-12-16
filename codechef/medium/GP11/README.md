# GP11

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Customer with Third Highest Total Transaction

American Express is reviewing customer transactions and wants to identify high-value customers.

You are given two tables:

- One containing customer details
- Another containing their transaction records

Your task is to find the customer who has the  **third highest total transaction amount**.

Additional requirements:

- Calculate the total transaction amount per customer using total_order_cost
- Rank customers based on their total transaction amount
- Use a ranking method with no gaps between ranks (i.e., dense ranking)
- Return the following columns: CUST_ID FIRST_NAME LAST_NAME
### Table customers
id	first_name	last_name	city	address	phone_number
1	Jill	Doe	New York	123 Main St	555-1234
2	Henry	Smith	Los Angeles	456 Oak Ave	555-5678
3	William	Johnson	Chicago	789 Pine Rd	555-8765
4	Emma	Daniel	Houston	321 Maple Dr	555-4321
5	Charlie	Davis	Phoenix	654 Elm St	555-6789
### Table card_orders
order_id	cust_id	order_date	order_details	total_order_cost
1	1	2024-11-01 10:00:00	Electronics	200
2	2	2024-11-02 11:30:00	Groceries	150
3	1	2024-11-03 15:45:00	Clothing	120
4	3	2024-11-04 09:10:00	Books	90
8	3	2024-11-08 10:20:00	Groceries	130
9	1	2024-11-09 12:00:00	Books	180
10	4	2024-11-10 11:15:00	Electronics	200
11	5	2024-11-11 14:45:00	Furniture	150
12	2	2024-11-12 09:30:00	Furniture	180
### Expected Output

```
CUST_ID FIRST_NAME	LAST_NAME
------- --------------- ---------------
      3 William 	Johnson

```

 **NOTE:** 

- First compute total transaction amount per customer
- Apply dense ranking based on total amount in descending order
- Select the customer(s) with rank = 3

## Solution

**Language:** SQL  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T09:12:13.097Z  

```sql
WITH customer_totals AS (
    SELECT
        c.id AS CUST_ID,
        c.first_name AS FIRST_NAME,
        c.last_name AS LAST_NAME,
        COALESCE(SUM(o.total_order_cost), 0) AS total_amount
    FROM customers c
    LEFT JOIN card_orders o
        ON c.id = o.cust_id
    GROUP BY
        c.id,
        c.first_name,
        c.last_name
),
ranked AS (
    SELECT
        CUST_ID,
        FIRST_NAME,
        LAST_NAME,
        DENSE_RANK() OVER (ORDER BY total_amount DESC) AS rnk
    FROM customer_totals
)
SELECT
    CUST_ID,
    FIRST_NAME,
    LAST_NAME
FROM ranked
WHERE rnk = 3;
```

---

[View on CodeChef](https://www.codechef.com/problems/GP11)