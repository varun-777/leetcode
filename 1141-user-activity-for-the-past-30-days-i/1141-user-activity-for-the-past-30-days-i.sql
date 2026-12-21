# Write your MySQL query statement below
select activity_date as day , count(distinct user_id) as active_users from activity group by activity_date having activity_date between '2019-06-28' and '2019-07-27';

-- Synced seamlessly with LeetHub Pro
-- Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
-- Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna