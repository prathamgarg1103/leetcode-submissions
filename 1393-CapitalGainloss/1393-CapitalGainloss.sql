-- Last updated: 12/15/2026, 10:22:56 PM
# Write your MySQL query statement below
SELECT stock_name,
SUM(CASE 
    WHEN operation='Sell' then +price
    ELSE -price
    END
)AS capital_gain_loss
FROM Stocks 
GROUP BY stock_name;