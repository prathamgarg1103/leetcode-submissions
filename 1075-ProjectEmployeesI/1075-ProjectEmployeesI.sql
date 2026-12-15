-- Last updated: 12/15/2026, 10:23:47 PM
# Write your MySQL query statement below
SELECT P.project_id , ROUND(AVG(E.experience_years ),2) AS average_years 
FROM Project P JOIN Employee E
ON P.employee_id = E.employee_id 
GROUP BY P.project_id  ;