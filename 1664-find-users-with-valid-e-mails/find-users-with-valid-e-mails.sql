# Write your MySQL query statement below

SELECT * FROM Users
where regexp_like (mail, '^[a-zA-Z][A-Za-z0-9_.-]*@leetcode[.]com$','c');