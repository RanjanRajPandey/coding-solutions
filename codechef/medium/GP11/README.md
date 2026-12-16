# GP11

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** SQL  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T09:11:12.021Z  

```sql
-- Write your query here
SELECT
    name,
    department,
    salary,
    DENSE_RANK() OVER (
        PARTITION BY department
        ORDER BY salary DESC
    ) AS salary_rank,
    MAX(salary) OVER (
        PARTITION BY department
    ) - salary AS difference_from_top
FROM Employees
ORDER BY
    department ASC,
    salary_rank ASC;
```

---

[View on CodeChef](https://www.codechef.com/problems/GP11)