CREATE DATABASE lab_5;
USE lab_5

CREATE TABLE customers (
    customer_id INT PRIMARY KEY,
    customer_name VARCHAR(100),
    city VARCHAR(50)
);

CREATE TABLE orders (
    order_id INT PRIMARY KEY,
    customer_id INT,
    order_date DATE,
    total_amount DECIMAL(10,2),
    FOREIGN KEY (customer_id)
    REFERENCES customers(customer_id)
);

INSERT INTO customers VALUES
(1,'Wajo Khan','Gwadar'),
(2,'Balach Bali','Turbat'),
(3,'Chirag Noor','Karachi'),
(4,'Chakar Baloch','Kharan'),
(5,'Fatima Zahra','Quetta');

INSERT INTO orders VALUES
(101,1,CURDATE(),5000),
(102,2,CURDATE(),3500),
(103,1,CURDATE(),4200),
(104,3,CURDATE(),2100),
(105,2,CURDATE(),8000),
(106,4,CURDATE(),1500),
(107,1,CURDATE(),7600),
(108,5,CURDATE(),9000),
(109,3,CURDATE(),6200),
(110,2,CURDATE(),4700);

SELECT *
FROM orders
WHERE customer_id = 1;

EXPLAIN SELECT *
FROM orders
WHERE customer_id = 1;

CREATE INDEX idx_orders_customer
ON orders(customer_id);

SELECT *
FROM orders
WHERE customer_id = 1;

EXPLAIN SELECT *
FROM orders
WHERE customer_id = 1;

SELECT o.order_id,
       o.order_date,
       o.total_amount,
       c.customer_name
FROM orders o
JOIN customers c
ON o.customer_id = c.customer_id;


CREATE INDEX idx_customer_id_btree
ON orders(customer_id);


EXPLAIN
SELECT o.order_id,
       o.order_date,
       o.total_amount,
       c.customer_name
FROM orders o
JOIN customers c
ON o.customer_id = c.customer_id;

SHOW INDEX FROM orders;


SHOW TABLE STATUS LIKE 'orders';

OPTIMIZE TABLE orders;




CREATE DATABASE lab_06;
USE lab_06


CREATE TABLE sales (
    sale_id INT AUTO_INCREMENT PRIMARY KEY,
    product_id INT,
    customer_id INT,
    sale_date DATE,
    amount DECIMAL(10,2)
);

DELIMITER $$

CREATE PROCEDURE insert_sales_data()
BEGIN
    DECLARE i INT DEFAULT 1;

    WHILE i <= 10000 DO
        INSERT INTO sales(product_id, customer_id, sale_date, amount)
        VALUES (
            FLOOR(1 + RAND()*50),      
            FLOOR(1 + RAND()*500),     
            DATE_SUB(CURDATE(), INTERVAL FLOOR(RAND()*365) DAY),
            ROUND(100 + RAND()*900,2)
        );
        SET i = i + 1;
    END WHILE;
END$$

DELIMITER ;


CALL insert_sales_data();
SELECT COUNT(*) FROM sales;

SET profiling = 1;

SELECT *
FROM sales
WHERE product_id = 10;

EXPLAIN SELECT *
FROM sales
WHERE product_id = 10;

CREATE INDEX idx_product_id
ON sales(product_id);

SELECT *
FROM sales
WHERE product_id = 10;

CREATE INDEX idx_product_date
ON sales(product_id, sale_date);

SELECT *
FROM sales
WHERE product_id = 10
AND sale_date BETWEEN '2025-01-01' AND '2025-12-31';

SHOW profiles;

EXPLAIN SELECT *
FROM sales
WHERE product_id = 10
AND sale_date BETWEEN '2025-01-01' AND '2025-12-31';