# Write your MySQL query statement below
select s.name from salesperson s where s.sales_id not in(
    select o.sales_id from Orders o join company c on 
        o.com_id = c.com_id where c.name = 'RED'
);

-- Synced seamlessly with LeetHub Pro
-- Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
-- Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna