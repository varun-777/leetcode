# Write your MySQL query statement below
select d.name as Department,e.name as Employee , e.salary as Salary from Department d join Employee e on d.id = e.departmentId where e.salary  = (select max(E.salary) from Employee E where E.departmentId = d.id);

-- Synced seamlessly with LeetHub Pro
-- Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
-- Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna