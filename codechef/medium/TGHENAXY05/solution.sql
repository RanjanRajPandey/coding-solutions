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