-- Last updated: 12/15/2026, 10:23:45 PM
# Write your MySQL query statement below
SELECT player_id,min(event_date) AS first_login
FROM Activity
GROUP BY player_id;