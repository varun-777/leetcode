# Write your MySQL query statement below
select(select num from mynumbers group by num having count(num) = 1 order by num desc limit 1) as num;

-- Synced seamlessly with LeetHub Pro
-- Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
-- Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna