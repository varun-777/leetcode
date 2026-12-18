# Write your MySQL query statement below
select c1.name from customer c1 join customer c2 on c1.id = c2.id where c2.referee_id is null or c2.referee_id != 2;

-- Synced seamlessly with LeetHub Pro
-- Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
-- Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna