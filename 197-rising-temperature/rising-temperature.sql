-- Write your PostgreSQL query statement below
SELECT today.id 
FROM Weather today
WHERE EXISTS (
    SELECT 1 
    FROM Weather yesterday
    WHERE today.temperature > yesterday.temperature
    AND today.recordDate = yesterday.recordDate + 1
);