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