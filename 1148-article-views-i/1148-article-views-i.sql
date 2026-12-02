# Write your MySQL query statement below
select distinct author_id AS ID from Views
WHERE author_id = viewer_id
order by id;