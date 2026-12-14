# Write your MySQL query statement below
with ct as(
    select player_id,min(event_date) as first_date 
    from Activity
    group by player_id
)
select round(count(a.player_id)/count(ct.player_id),2) as 'fraction' 
from ct left join Activity a 
on ct.player_id = a.player_id and 
a.event_date=date_add(ct.first_date,interval 1 day);