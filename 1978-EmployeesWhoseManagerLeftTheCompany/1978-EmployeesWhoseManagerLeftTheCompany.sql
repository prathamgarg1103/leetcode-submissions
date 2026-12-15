-- Last updated: 12/15/2026, 10:20:53 PM
select m.employee_id
FROM Employees m LEFT JOIN Employees e
ON m.manager_id=e.employee_id
WHERE m.salary<30000
AND
e.employee_id IS NULL
AND
m.manager_id IS NOT NULL
ORDER BY m.employee_id 