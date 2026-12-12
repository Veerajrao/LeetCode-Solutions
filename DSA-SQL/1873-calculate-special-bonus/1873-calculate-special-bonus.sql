# Write your MySQL query statement below
select employee_id,
CASE 
when employee_id%2=1 and name not like 'M%' THEN salary
else 0 
END
as bonus
from Employees
ORDER BY employee_id;