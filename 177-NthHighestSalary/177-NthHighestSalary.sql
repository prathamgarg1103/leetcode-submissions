-- Last updated: 12/15/2026, 10:27:39 PM
CREATE FUNCTION getNthHighestSalary(N INT) RETURNS INT
BEGIN
SET N = N - 1;
  RETURN (
      # Write your MySQL query statement below.
        SELECT DISTINCT salary 
        FROM Employee 
        ORDER BY salary DESC
        LIMIT 1 OFFSET N
  );
END