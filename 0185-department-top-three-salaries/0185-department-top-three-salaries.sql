# Write your MySQL query statement below
# Write your MySQL query statement below

SELECT
    Department,
    employee,
    salary
FROM 
    (SELECT 
        d.name as Department,
        e.name as employee,
        salary,
        dense_rank() OVER(partition by d.name order by salary desc) as ord_num
    FROM employee as e
    JOIN department as d
    ON e.departmentid = d.id) as TABLE1
WHERE ord_num <= 3