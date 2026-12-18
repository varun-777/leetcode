# Write your MySQL query statement below
select w1.id from Weather w1 join Weather w2 on w1.recordDate = date_add(w2.recordDate ,interval 1 day) where w1.temperature>w2.temperature;

-- Synced seamlessly with LeetHub Pro
-- Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
-- Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna