SELECT 
    e.name AS Employee 
FROM Employee e where e.salary > (select m.salary from Employee m where e.managerId = m.id);
-- JOIN Employee m 
--   ON m.managerId = e.id where e.salary>m.salary;


-- Synced seamlessly with LeetHub Pro
-- Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
-- Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna