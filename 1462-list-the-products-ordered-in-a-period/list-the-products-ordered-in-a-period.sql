-- Write your PostgreSQL query statement below
SELECT p.product_name,
       t.unit
FROM products AS p
RIGHT JOIN
  (SELECT o.product_id,
          sum(o.unit) AS unit
   FROM orders AS o
   WHERE TO_CHAR(o.order_date, 'YYYY-MM') = '2020-02'
   GROUP BY o.product_id
   HAVING sum(o.unit) >= 100) AS t
   ON p.product_id = t.product_id