-- Last updated: 12/15/2026, 10:23:09 PM
# Write your MySQL query statement below
SELECT u.unique_id , e.name
FROM Employees e LEFT JOIN  EmployeeUNI u
ON e.id=u.id