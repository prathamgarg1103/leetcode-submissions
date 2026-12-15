-- Last updated: 12/15/2026, 10:25:55 PM
# Write your MySQL query statement below
# Write your MySQL query statement below
WITH myCTE AS(
    Select requester_id AS id from RequestAccepted
    UNION ALL
    Select accepter_id AS id from RequestAccepted
)
Select id , COUNT(*) as num
From myCTE
Group By id
Order By num Desc
LIMIT 1