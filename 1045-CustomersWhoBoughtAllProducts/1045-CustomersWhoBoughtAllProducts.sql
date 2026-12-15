-- Last updated: 12/15/2026, 10:23:54 PM
# Write your MySQL query statement below
SELECT customer_id 
FROM Customer 
GROUP BY customer_id
HAVING COUNT(DISTINCT product_key)=(SELECT COUNT(*) FROM Product);