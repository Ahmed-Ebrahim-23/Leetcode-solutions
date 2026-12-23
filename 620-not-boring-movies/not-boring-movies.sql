# Write your MySQL query statement below
SELECT * from Cinema where description not like '%boring' AND id % 2 = 1 order by rating desc;