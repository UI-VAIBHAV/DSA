# Write your MySQL query statement below
select 
    t1.id,
    case
    when p_id is null then "Root"
    when (select count(*) from Tree t2 where t2.p_id=t1.id)>=1 then "Inner"
    else "Leaf"
    end as type
FROM 
    Tree t1;