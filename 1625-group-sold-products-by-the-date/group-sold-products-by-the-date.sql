-- Write your PostgreSQL query statement below
SELECT sell_date, COUNT(distinct product) num_sold, STRING_AGG(DISTINCT product, ',') products
FROM Activities
GROUP BY sell_date
ORDER BY sell_date;