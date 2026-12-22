# Write your MySQL query statement below
select id,
case when mod(id,2)=1 then COALESCE(LEAD(student) over (order by id),student) 
else lag(Student) over (order by id)
end as student
from Seat;