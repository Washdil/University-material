CREATE DATABASE EcommerceDB;
USE EcommerceDB;

CREATE TABLE Customer (
    CustomerID INT PRIMARY KEY,
    CustomerName VARCHAR(100) NOT NULL,
    City VARCHAR(50),
    Email VARCHAR(100) UNIQUE
);

CREATE TABLE Product (
    ProductID INT PRIMARY KEY,
    ProductName VARCHAR(100) NOT NULL,
    Category VARCHAR(50),
    Price DECIMAL(10,2)
);

CREATE TABLE Orders (
    OrderID INT PRIMARY KEY,
    CustomerID INT,
    ProductID INT,
    Quantity INT,
    OrderDate DATE,
    TotalAmount DECIMAL(10,2),
    FOREIGN KEY (CustomerID) REFERENCES Customer(CustomerID),
    FOREIGN KEY (ProductID) REFERENCES Product(ProductID)
);

DELIMITER $$

CREATE PROCEDURE InsertCustomers()
BEGIN
    DECLARE i INT DEFAULT 1;
    WHILE i <= 500 DO
        INSERT INTO Customer VALUES
        (i,
        CONCAT('Customer_',i),
        CONCAT('City_',i),
        CONCAT('customer',i,'@mail.com'));
        SET i = i + 1;
    END WHILE;
END $$

DELIMITER ;

CALL InsertCustomers();

SELECT COUNT(*) FROM Customer;

DELIMITER $$

CREATE PROCEDURE InsertProducts()
BEGIN
    DECLARE i INT DEFAULT 1;
    WHILE i <= 1000 DO
        INSERT INTO Product VALUES
        (i,
        CONCAT('Product_',i),
        IF(i % 3 = 0,'Electronics','General'),
        RAND()*1000);
        SET i = i + 1;
    END WHILE;
END $$

DELIMITER ;

CALL InsertProducts();


DELIMITER $$

CREATE PROCEDURE InsertOrders()
BEGIN
    DECLARE i INT DEFAULT 1;
    WHILE i <= 10000 DO
        INSERT INTO Orders VALUES
        (
        i,
        FLOOR(1 + RAND()*500),
        FLOOR(1 + RAND()*1000),
        FLOOR(1 + RAND()*5),
        DATE_ADD('2024-01-01', INTERVAL FLOOR(RAND()*700) DAY),
        RAND()*5000
        );
        SET i = i + 1;
    END WHILE;
END $$

DELIMITER ;

CALL InsertOrders();

SELECT COUNT(*) FROM Orders;

EXPLAIN ANALYZE
SELECT * FROM Orders WHERE CustomerID = 120;

SELECT * FROM Orders
WHERE CustomerID = 120;

SELECT * FROM Product
WHERE Category = 'Electronics';

SELECT * FROM Orders
WHERE YEAR(OrderDate)=2025;


SELECT * FROM Orders
ORDER BY TotalAmount DESC;

SHOW INDEX FROM Orders;

CREATE INDEX idx_customer
ON Orders(CustomerID);

CREATE INDEX idx_category
ON Product(Category);

CREATE INDEX idx_customer_date
ON Orders(CustomerID, OrderDate);

EXPLAIN 
SELECT * FROM Orders
WHERE CustomerID = 110;

EXPLAIN
SELECT * FROM Product
WHERE Category = 'Electronics';

	EXPLAIN 
	SELECT * FROM Orders
	WHERE YEAR(OrderDate)=2025;

EXPLAIN
SELECT * FROM Orders
ORDER BY TotalAmount DESC;
