# TGHENAXY05

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Build a Task Manager API (Interface-Based Design)

You are building a Simple Task Manager API.
A task is just a text description (example: "Complete homework").
Your goal is to implement the API using:

```
Controller → Service → Repository

```

and follow  **Interface-Based Design**.

 **Instructions:** 

- Complete your code first.
- Click on "Run" to start the server and make sure it runs correctly.
- If you make any changes to the code after running, you must run the server again.
- Only after running the server with the latest changes, your submission will reflect the updated solution.
- Do not submit if the server is not running; otherwise, your solution will fail.

 **Goal :** 
Complete a working Spring Boot API using:

- Service Interface + Implementation
- Repository Interface + Implementation
- Constructor-based Dependency Injection
- In-memory storage (ArrayList)

 **API Requirements** 

 **1. Add Task** 

```
POST /api/tasks

```

 **Request Body:** 

```
Complete homework

```

 **Response:** 

```
Task added successfully!

```

 **2. Get All Tasks** 

```
GET /api/tasks/list

```

 **Response:** 

```
[
  "Complete homework"
]

```

 **Instructions :** 

- Complete the missing code marked with: // TODO
- Use constructor-based dependency injection only
- Do NOT store data in controller
- Follow interface-based design
- Repository handles storage only
- Service handles logic only
- Do not change package names

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T09:17:47.442Z  

```cpp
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

[View on CodeChef](https://www.codechef.com/problems/TGHENAXY05)