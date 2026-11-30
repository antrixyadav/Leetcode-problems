# Write your MySQL query statement below
SELECT 
    user_id, 
    CONCAT(upper(LEFT(name, 1)), lower(SUBSTRING(name, 2))) AS name 
FROM users
order by user_id ; 