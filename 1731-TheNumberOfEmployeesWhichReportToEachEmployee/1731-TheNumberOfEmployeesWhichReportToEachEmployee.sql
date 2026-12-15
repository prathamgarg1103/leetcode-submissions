-- Last updated: 12/15/2026, 10:21:46 PM
# Write your MySQL query statement below
SELECT m.reports_to AS employee_id , e.name,COUNT(m.reports_to)AS reports_count ,ROUND(AVG(m.age),0)AS average_age 
FROM Employees m LEFT JOIN Employees e
ON e.employee_id = m.reports_to 
GROUP BY m.reports_to
HAVING m.reports_to IS NOT NULL
ORDER BY m.reports_to