-- Last updated: 12/15/2026, 10:22:18 PM
# Write your MySQL query statement below
SELECT contest_id , ROUND(COUNT(user_id) * 100 /(SELECT COUNT(*) FROM Users),2) AS percentage
FROM Register
GROUP BY contest_id  

ORDER BY percentage DESC,contest_id;