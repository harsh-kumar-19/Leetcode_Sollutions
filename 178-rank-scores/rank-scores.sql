-- Write your PostgreSQL query statement below
SELECT score,
       DENSE_RANK() OVER ( order by score desc) as rank
from Scores
ORDER BY score desc;