-- Last updated: 12/15/2026, 10:20:45 PM
# Write your MySQL query statement below
SELECT teacher_id,COUNT(DISTINCT subject_id ) AS cnt
FROM Teacher 
GROUP BY (teacher_id);