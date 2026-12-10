select distinct customer_id
from Customer
group by customer_id
having count(distinct product_key) = (select count(*) from Product)
order by customer_id asc;