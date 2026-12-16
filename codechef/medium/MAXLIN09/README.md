# MAXLIN09

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Third User Transaction Analysis

You are tasked with analyzing transaction patterns by identifying the third transaction made by each user.

#### Task

 **Your goal is to:** 

- Identify the third transaction for each user based on transaction date
- Return the user ID, spend amount, and transaction date for these transactions
- Use window functions to rank transactions chronologically per user
#### Table Structure

The `transactions` table contains:

- user_id: Identifier for the user who made the transaction
- spend: Amount spent in the transaction
- transaction_date: Date and time when the transaction occurred
#### Transactions Data
user_id	spend	transaction_date
111	100.50	01/08/2022 12:00:00
111	55.00	01/10/2022 12:00:00
121	36.00	01/18/2022 12:00:00
145	24.99	01/26/2022 12:00:00
111	89.60	02/05/2022 12:00:00
#### Expected Output Columns
- user_id
- spend
- transaction_date

## Solution

**Language:** SQL  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T08:41:18.900Z  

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

[View on CodeChef](https://www.codechef.com/problems/MAXLIN09)