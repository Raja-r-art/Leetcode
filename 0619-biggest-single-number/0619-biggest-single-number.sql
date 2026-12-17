# Write your MySQL query statement below
with cte as(
    select num from mynumbers
    group by num having count(num)=1
    order by num desc
)
select max(num) as num
from cte
limit 1;