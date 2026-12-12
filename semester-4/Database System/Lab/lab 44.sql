CREATE DATABASE companyDB;
USE companyDB;

CREATE TABLE Employees(
emp_id INT PRIMARY KEY AUTO_INCREMENT,
emp_name VARCHAR(255) NOT NULL,
department VARCHAR(50),
salary INT NOT NULL,
city VARCHAR(50)
);


CREATE TABLE EmployeeCopy (
    emp_id INT,
    Emp_name VARCHAR(50),
    Department VARCHAR(50),
    salary INT,
    city VARCHAR(50)
);

INSERT INTO Employees (emp_name, department,salary,city)
VALUES
('baloch khan', 'IT',60000,'gwadar'),
('chakar baloch', 'HR', 80000,'washuk'),
('bahram khan','Finance',10000,'awaran'),
('bramsh baloch','Marketing',70000,'tump'),
('hammal jeehand','IT',100000,'pasni');

select * from Employees;

INSERT INTO EmployeeCopy
SELECT * FROM Employees;

select * from EmployeeCopy;

SELECT emp_name FROM Employees;
SELECT department FROM Employees;
SELECT salary FROM Employees;
SELECT city FROM Employees;

SELECT * FROM Employees WHERE department = 'IT';
SELECT * FROM Employees WHERE salary > 60000;

SELECT * FROM Employees ORDER BY salary DESC;
