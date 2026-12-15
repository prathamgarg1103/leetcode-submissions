-- Last updated: 12/15/2026, 10:21:58 PM
# Write your MySQL query statement below
SELECT date_id,make_name,COUNT(DISTINCT lead_id) AS unique_leads,COUNT(DISTINCT partner_id) AS unique_partners
FROM DailySales
GROUP BY date_id,make_name;