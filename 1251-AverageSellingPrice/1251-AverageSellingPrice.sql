-- Last updated: 12/15/2026, 10:23:18 PM
SELECT
    p.product_id,
    ROUND(
        COALESCE(
            SUM(p.price * u.units) / SUM(u.units),
            0
        ),
        2
    ) AS average_price
FROM Prices p
LEFT JOIN UnitsSold u
    ON p.product_id = u.product_id
    AND u.purchase_date BETWEEN p.start_date AND p.end_date
GROUP BY p.product_id;