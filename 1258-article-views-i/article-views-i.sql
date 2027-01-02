# Write your MySQL query statement below
-- unique ka use karna kyoki duplicate mention h order by asc
Select  DISTINCT author_id  as id from Views where author_id=viewer_id order by author_id Asc; 
