# Write your MySQL query statement below
select actor_id,director_id from actordirector group by actor_id,director_id having count(actor_id) >= 3;

-- Synced seamlessly with LeetHub Pro
-- Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
-- Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna