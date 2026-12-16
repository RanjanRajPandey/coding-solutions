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