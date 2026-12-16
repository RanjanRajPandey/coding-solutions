# JDBCAPILAB01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** SQL  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T08:41:23.063Z  

```sql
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