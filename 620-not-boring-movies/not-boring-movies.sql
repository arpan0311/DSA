# Write your MySQL query statement below
-- orderedby rating de
select * from Cinema where id % 2 !=0 And description != "boring" 
order by rating desc 