create database shop_db;
use shop_db;

create table orders (
    orderNumber int,
    productCode varchar(20),
    quantity int,
    price decimal(10,3),
    orderDate date,
    shippedDate datetime,
    status varchar(20)
);


insert into orders values
(10100, 'S10_1678', 30, 145.567, '2024-10-01', '2024-10-03 14:25:00', 'Shipped'),
(10101, 'S10_1949', 20, 200.449, '2024-11-15', null, 'In Process'),
(10100, 'S18_2238', 10, 99.995, '2024-10-01', '2024-10-04 09:10:00', 'Shipped'),
(10102, 'S24_1628', 15, 310.778, '2024-09-20', '2024-09-22 17:40:00', 'Shipped');


select orderNumber,
       productCode,
       quantity,
       round(price) as rounded_price
from orders
where orderNumber = 10100;

update orders
set price = round(price)
where orderNumber = 10100;

select orderNumber,
       orderDate,
       datediff(curdate(), orderDate) as days_since_order
from orders;


select orderNumber,
       shippedDate,
       date_format(shippedDate, '%W, %d %M %Y %h:%i %p') as full_format
from orders
where status = 'Shipped';


select orderNumber,
       orderDate,
       year(orderDate) as order_year,
       month(orderDate) as order_month
from orders;

select orderNumber,
       timediff(shippedDate, concat(orderDate, ' 00:00:00')) as time_taken
from orders;

select timestamp(orderDate, '10:00:00') as combined_datetime
from orders;

select timestamp(now(), '02:00:00');


select sysdate();		











