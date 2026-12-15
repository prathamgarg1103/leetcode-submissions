-- Last updated: 12/15/2026, 10:27:33 PM
# Write your MySQL query statement below
WITH temp AS (
    SELECT
        num,
        LAG(num, 1) OVER (ORDER BY id) AS prev1,
        LAG(num, 2) OVER (ORDER BY id) AS prev2
    FROM Logs
)
SELECT DISTINCT num AS ConsecutiveNums
FROM temp
WHERE num = prev1 AND num = prev2;