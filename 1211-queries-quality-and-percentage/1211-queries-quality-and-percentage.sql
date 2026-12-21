select query_name,round(avg(rating/position),2) as quality,
    ROUND(AVG(CASE WHEN rating < 3 THEN 100.0 ELSE 0 END), 2) as poor_query_percentage from queries group by query_name;



-- Synced seamlessly with LeetHub Pro
-- Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
-- Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna