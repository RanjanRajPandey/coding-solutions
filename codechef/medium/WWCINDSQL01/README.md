# WWCINDSQL01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Optimizing Query Performance Using Indexing

An e-commerce platform keeps every order in one table. The yearly "top customers" report has become slow, and the team wants to see, with SQLite's own query plan, whether an index fixes it.

### Table orders
Column Name	Type
order_id	INTEGER
customer_id	INTEGER
order_date	DATE
total_amount	INTEGER
status	TEXT

In production the table holds about 1,000,000 rows; the judge loads a small sample. No indexes exist at the start.

### The report query

```
SELECT customer_id, SUM(total_amount) AS total_spent
FROM orders
WHERE status = 'DELIVERED'
AND order_date BETWEEN '2023-01-01' AND '2023-12-31'
GROUP BY customer_id
HAVING total_spent > 10000;

```

### Task

Run these four steps in order:

- Show the query plan of the report query before indexing, using EXPLAIN QUERY PLAN.
- Create one composite index named idx_orders_status_date_customer on orders(status, order_date, customer_id). Equality column first, then the range column, then the grouping column, so SQLite can jump straight to the delivered 2023 orders.
- Show the query plan of the same report query after indexing.
- Run the report query, writing the HAVING condition as SUM(total_amount) > 10000.

Keep the query text exactly as given (same columns, filters and grouping), so the plans match. Don't print anything else.

### Expected Output

The plan changes from a full `SCAN` to a `SEARCH... USING INDEX`:

```
QUERY PLAN
|--SCAN orders
`--USE TEMP B-TREE FOR GROUP BY
QUERY PLAN
|--SEARCH orders USING INDEX idx_orders_status_date_customer (status=? AND order_date>? AND order_date<?)
`--USE TEMP B-TREE FOR GROUP BY
┌─────────────┬─────────────┐
│ customer_id │ total_spent │
├─────────────┼─────────────┤
│ 101         │ 12000       │
│ 102         │ 12000       │
│ 103         │ 15000       │
└─────────────┴─────────────┘

```

## Solution

**Language:** SQL  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T09:10:15.985Z  

```sql
-- Step 1: Initial Query Plan (before indexing)
EXPLAIN QUERY PLAN
SELECT customer_id, SUM(total_amount) AS total_spent
FROM orders
WHERE status = 'DELIVERED'
  AND order_date BETWEEN '2023-01-01' AND '2023-12-31'
GROUP BY customer_id
HAVING total_spent > 10000;

-- Step 2: Create Index
CREATE INDEX idx_orders_status_date_customer
ON orders(status, order_date, customer_id);

-- Step 3: Query Plan After Indexing
EXPLAIN QUERY PLAN
SELECT customer_id, SUM(total_amount) AS total_spent
FROM orders
WHERE status = 'DELIVERED'
  AND order_date BETWEEN '2023-01-01' AND '2023-12-31'
GROUP BY customer_id
HAVING total_spent > 10000;

-- Step 4: Optimized Query
SELECT customer_id, SUM(total_amount) AS total_spent
FROM orders
WHERE status = 'DELIVERED'
  AND order_date BETWEEN '2023-01-01' AND '2023-12-31'
GROUP BY customer_id
HAVING SUM(total_amount) > 10000;
```

---

[View on CodeChef](https://www.codechef.com/problems/WWCINDSQL01)