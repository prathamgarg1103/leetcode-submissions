-- Last updated: 12/15/2026, 10:23:29 PM
# Write your MySQL query statement below
SELECT id,
SUM(CASE WHEN month='Jan' then revenue END)AS Jan_Revenue ,
SUM(CASE WHEN month='feb' then revenue END)AS feb_Revenue ,
SUM(CASE WHEN month='mar' then revenue END)AS mar_Revenue ,
SUM(CASE WHEN month='apr' then revenue END)AS apr_Revenue ,
SUM(CASE WHEN month='may' then revenue END)AS may_Revenue ,
SUM(CASE WHEN month='Jun' then revenue END)AS jun_Revenue ,
SUM(CASE WHEN month='Jul' then revenue END)AS jul_Revenue ,
SUM(CASE WHEN month='aug' then revenue END)AS aug_Revenue ,
SUM(CASE WHEN month='sep' then revenue END)AS sep_Revenue ,
SUM(CASE WHEN month='oct' then revenue END)AS oct_Revenue ,
SUM(CASE WHEN month='nov' then revenue END)AS nov_Revenue ,
SUM(CASE WHEN month='dec' then revenue END)AS dec_Revenue 
FROM Department 
group by id;