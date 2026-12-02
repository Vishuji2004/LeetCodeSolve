/* Write your T-SQL query statement below */
select firstName, lastName, city, state 
from Person p LEFT JOin Address a ON p.personId = a.personId;