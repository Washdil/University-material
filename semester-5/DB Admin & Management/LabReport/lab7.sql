CREATE DATABASE LAB_07;
USE LAB_07;

CREATE TABLE employees (
    id INT AUTO_INCREMENT PRIMARY KEY,
    name VARCHAR(50),
    role VARCHAR(50)
);

CREATE TABLE contractors (
    id INT AUTO_INCREMENT PRIMARY KEY,
    name VARCHAR(50),
    role VARCHAR(50)
);


INSERT INTO employees (name, role) VALUES
('Washdil Baloch', 'Manager'),
('Zirbar Baloch', 'Developer'),
('Jeehand Baloch', 'Engineer');

INSERT INTO contractors (name, role) VALUES
('Mahwash Kumari', 'Designer'),
('Zirwan Baloch', 'Tester'),
('Jeehand Baloch', 'Engineer');

SELECT id, name, role FROM employees
UNION
SELECT id, name, role FROM contractors;

SELECT id, name, role FROM employees
UNION ALL
SELECT id, name, role FROM contractors;



CREATE TABLE departments (
    department_id INT AUTO_INCREMENT PRIMARY KEY,
    department_name VARCHAR(50)
);


INSERT INTO departments (department_name) VALUES
('Engineering'),
('Human Resources'),
('Finance'),
('Marketing');

ALTER TABLE employees 
ADD COLUMN department_id INT;

INSERT INTO employees (name, department_id) VALUES
('Durra Khan',1),
('Chakar Jan',1),
('Bassham Baloch',2),
('Doda Khan',3),
('Baloch Khan',1);

SELECT name
FROM employees
WHERE department_id =
(
    SELECT department_id
    FROM departments
    WHERE department_name = 'Engineering'
);


SELECT e.name
FROM employees e
JOIN departments d
ON e.department_id = d.department_id
WHERE d.department_name = 'Engineering';

CREATE TABLE customers (
    customer_id INT PRIMARY KEY,
    customer_name VARCHAR(100),
    customer_address VARCHAR(200)
);

CREATE TABLE products (
    product_id INT PRIMARY KEY,
    product_name VARCHAR(100),
    product_category VARCHAR(50),
    price DECIMAL(10,2)
);\

CREATE TABLE orders_normalized (
    order_id INT PRIMARY KEY,
    customer_id INT,
    product_id INT,
    quantity INT,
    order_date DATE,
    FOREIGN KEY (customer_id) REFERENCES customers(customer_id),
    FOREIGN KEY (product_id) REFERENCES products(product_id)
);

INSERT INTO customers VALUES
(1,'Kambar Baloch','123 Main St'),
(2,'Washdil Deen','456 GwD St'),
(3,'Gwaram Bugti','Street 10 Pasni');


INSERT INTO products VALUES
(1,'Laptop','Electronics',1000),
(2,'Smartphone','Electronics',600),
(3,'Headphones','Accessories',150);

INSERT INTO orders_normalized VALUES
(1,1,1,1,'2026-04-20'),
(2,2,2,2,'2026-04-21');


SELECT 
o.order_id,
c.customer_name,
c.customer_address,
p.product_name,
p.product_category,
o.quantity,
p.price,
o.order_date
FROM orders_normalized o
INNER JOIN customers c 
ON o.customer_id = c.customer_id
INNER JOIN products p 
ON o.product_id = p.product_id;



EXPLAIN
SELECT *
FROM orders_normalized o
JOIN customers c ON o.customer_id=c.customer_id
JOIN products p ON o.product_id=p.product_id;


SELECT 
c.customer_name,
o.order_id,
o.quantity,
o.order_date
FROM customers c
LEFT JOIN orders_normalized o
ON c.customer_id = o.customer_id;


CREATE INDEX idx_customer_id
ON orders_normalized(customer_id);

CREATE INDEX idx_product_id
ON orders_normalized(product_id);

EXPLAIN
SELECT *
FROM orders_normalized o
JOIN customers c ON o.customer_id=c.customer_id
JOIN products p ON o.product_id=p.product_id;

