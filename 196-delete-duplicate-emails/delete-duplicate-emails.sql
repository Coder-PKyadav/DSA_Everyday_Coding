# Write your MySQL query statement below

-- firstly i have find all dubblicate email in table
delete from person where id NOT IN(select id from(

select min(id) as id
from person
group by email) as temp);

