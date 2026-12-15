-- Last updated: 12/15/2026, 10:23:48 PM
# Write your MySQL query statement below
SELECT p.product_name , s.year , s.price 
FROM Sales s JOIN Product p
ON p.product_id = s.product_id 