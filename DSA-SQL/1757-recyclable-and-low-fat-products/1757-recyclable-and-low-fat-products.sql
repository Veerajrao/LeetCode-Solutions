# Write your MySQL query statement below
select product_id from products where low_fats='Y'
INTERSECT
select product_id from products where recyclable='Y';