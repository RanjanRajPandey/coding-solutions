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