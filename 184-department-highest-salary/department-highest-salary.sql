-- Write your PostgreSQL query statement below
WITH employee_salary AS (
    SELECT e.departmentId as id, d.name AS Department, e.name as Employee, e.salary as Salary
FROM Employee as e
JOIN Department as d
ON e.departmentId = d.id
)
SELECT Department,Employee,Salary FROM 
employee_salary es
where salary =(
    SELECT max(salary)
    from Employee e
    where e.departmentId = es.id
)

