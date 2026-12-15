-- Last updated: 12/15/2026, 10:27:36 PM
# Write your MySQL query statement below
SELECT score,
DENSE_RANK()OVER(ORDER BY score DESC)AS `rank`
FROM Scores;