# Write your MySQL query statement below
SELECT
    t.id,
    CASE
        WHEN t.p_id IS NULL THEN 'Root'
        WHEN c.id IS NOT NULL THEN 'Inner'
        ELSE 'Leaf'
    END AS type
FROM Tree t
LEFT JOIN (SELECT DISTINCT p_id AS id FROM Tree) c ON t.id = c.id;