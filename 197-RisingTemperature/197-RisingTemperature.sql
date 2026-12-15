-- Last updated: 12/15/2026, 10:27:20 PM
# Write your MySQL query statement below
select w2.id 
from weather w1 join weather w2 
on datediff(w2.recordDate, w1.recordDate)=1
where w2.temperature> w1.temperature;