# HLDPROB144

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### HR Salary Analytics using Java Streams

You are building an analytics module for a company’s HR system. The goal is to generate salary insights not just at the department level, but also broken down by roles within each department.

This simulates real-world backend reporting systems where hierarchical aggregation (Department → Role) is required.

 **Data Model** 
Each employee has:

- name → Name of the employee
- department → Department (e.g., IT, HR)
- role → Role (e.g., Dev, QA, Manager)
- salary → Employee salary

 **Tasks to Perform** 

 **1. Employee Class**  Create a class `Employee` with:

- name
- department
- role
- salary

Provide a constructor to initialize all fields.

 **2. DeptSummary Class** 

- Create a class DeptSummary to store aggregated results: count → number of employees totalSalary → sum of salaries average → average salary
- Implement methods: add(Employee e) → adds salary and increments count combine(DeptSummary other) → merges two summaries finalizeSummary() → computes average

 **3. Data Preparation** 

- Create a list of employees with sample data: ("A", "IT", "Dev", 50000) ("B", "IT", "Dev", 70000) ("C", "HR", "Manager", 40000) ("D", "HR", "Manager", 60000) ("E", "IT", "QA", 45000)

 **4. Stream Processing (Core Task)** 

Using Java Streams:

- Group employees by department
- Inside each department, group by role
- Use a custom collector (Collector.of) to: Count employees Sum salaries Compute average

 **5. Result Structure** 

Store result in:

```
Map<String, Map<String, DeptSummary>>

```

- Where: Key (outer) → Department Key (inner) → Role Value → Aggregated summary

 **Expected Output** 

```
HR:
  Manager -> count: <value>, total: <value>, avg: <value>
IT:
  QA -> count: <value>, total: <value>, avg: <value>
  Dev -> count: <value>, total: <value>, avg: <value>

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T09:03:27.719Z  

```cpp
                                                                                                                                                                                                                                                                                                                                                                                                new Employee("B", "IT", "Dev", 70000),
                                                                                                                                                                                                                                                                                                                                                return this;
                                                                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                                                                            }

                                                                                                                                                                                                                                                                                                                                                                public static void main(String[] args) {
                                                                                                                                                                                                                                                                                                                                                                        List<Employee> employees = Arrays.asList(
                                                                                                                                                                                                                                                                                                                                                                                    new Employee("A", "IT", "Dev", 50000),

                                                                                                                                                                                                                                        DeptSummary combine(DeptSummary other) {
                                                                                                                                                                                                                                                    this.count += other.count;
                                                                                                                                                                                                                                                                this.totalSalary += other.totalSalary;
                                                                                                                                                                                                                                                                            return this;
                                                                                                                                                                                                                                                                                    }

                                                                                                                                                                                                                                                                                            DeptSummary finalizeSummary() {
                                                                                                                                                                                                                                                                                                        if (this.count > 0) {
                                                                                                                                                                                                                                                                                                                        this.average = this.totalSalary / this.count;
                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                        this.totalSalary += e.salary;
                                                                                                                                                                                                            this.count++;
                                                                                                                                                                                                void add(Employee e) {
```

---

[View on CodeChef](https://www.codechef.com/problems/HLDPROB144)