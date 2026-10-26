CREATE OR REPLACE FUNCTION NthHighestSalary(N INT) RETURNS TABLE (Salary INT) AS $$
BEGIN
    RETURN QUERY (
    SELECT a.salary
    FROM (SELECT e.salary, dense_rank() over (ORDER BY e.salary DESC) r FROM Employee e) a
    WHERE a.r = n
    LIMIT 1
  );
END;
$$ LANGUAGE plpgsql;