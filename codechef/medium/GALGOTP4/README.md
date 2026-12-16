# GALGOTP4

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Challenge 3 - Salary Ranking

Chef Data Solutions (CDS) provides workforce analytics for enterprise clients.
To help departments evaluate their internal compensation structure, CDS wants to analyze  **how employee salaries compare within each department**.

Your task is to generate a  **department-wise salary ranking**  report.

CDS defines department salary analytics as:

- salary_rank → The rank of each employee within their department (highest salary = rank 1)
- difference_from_top → How much less an employee earns compared to the top earner of that same department difference_from_top = top_department_salary − employee_salary
### Table: Employees
 **Column** 	 **Type** 
name	VARCHAR
department	VARCHAR
salary	INT
### Task

Write an SQL query to:

- Rank employees within their department based on salary.
- Employees with higher salaries get a better (lower-number) rank
- Employees who have the same salary must receive the same rank
- The next rank should not skip any number
- Identify the highest salary in each department.
- Compute the difference between each employee’s salary and the top salary in their department.
- Sort the results by department, then by salary rank.

 **Output Columns** 

- name
- department
- salary
- salary_rank
- difference_from_top

 **Example Output (First 5 rows)** 

```
┌─────────┬─────────────┬────────┬─────────────┬─────────────────────┐
│  name   │ department  │ salary │ salary_rank │ difference_from_top │
├─────────┼─────────────┼────────┼─────────────┼─────────────────────┤
│ Grace   │ Analytics   │ 102000 │ 1           │ 0                   │
│ Helen   │ Analytics   │ 97000  │ 2           │ 5000                │
│ Imran   │ Analytics   │ 89000  │ 3           │ 13000               │
│ Alice   │ Engineering │ 95000  │ 1           │ 0                   │
│ Bob     │ Engineering │ 88000  │ 2           │ 7000                │
└─────────┴─────────────┴────────┴─────────────┴─────────────────────┘

```

## Solution

**Language:** SQL  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T09:11:09.421Z  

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

[View on CodeChef](https://www.codechef.com/problems/GALGOTP4)