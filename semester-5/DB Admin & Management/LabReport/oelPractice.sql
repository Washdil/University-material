-- =====================================================
-- RELATIONAL DATA MODEL + RELATIONAL ALGEBRA SQL SCRIPT
-- =====================================================
drop database oel;
-- -------------------------
-- 1. CREATE DATABASE
-- -------------------------
CREATE DATABASE university;
USE university;

-- -------------------------
-- 2. CREATE TABLES
-- -------------------------

-- STUDENT TABLE
CREATE TABLE Student (
    SID INT PRIMARY KEY,
    Name VARCHAR(50),
    Dept VARCHAR(20)
);

-- COURSE TABLE
CREATE TABLE Course (
    CID INT PRIMARY KEY,
    CName VARCHAR(50)
);

-- ENROLLMENT TABLE (RELATIONSHIP TABLE)
CREATE TABLE Enrollment (
    SID INT,
    CID INT,
    Grade CHAR(1),
    FOREIGN KEY (SID) REFERENCES Student(SID),
    FOREIGN KEY (CID) REFERENCES Course(CID)
);

-- -------------------------
-- 3. INSERT DATA
-- -------------------------

INSERT INTO Student VALUES
(1,'Ali','CS'),
(2,'Sara','SE'),
(3,'Ahmed','CS'),
(4,'Hina','IT');

INSERT INTO Course VALUES
(101,'Database'),
(102,'OOP'),
(103,'Networks');

INSERT INTO Enrollment VALUES
(1,101,'A'),
(2,102,'B'),
(3,101,'A'),
(1,102,'B');

-- =====================================================
-- RELATIONAL ALGEBRA OPERATIONS USING SQL
-- =====================================================

-- -------------------------
-- SELECTION (σ)
-- Students from CS Department
-- -------------------------
SELECT * FROM Student
WHERE Dept='CS';

-- -------------------------
-- PROJECTION (π)
-- Show only student names
-- -------------------------
SELECT Name FROM Student;

-- -------------------------
-- UNION (∪)
-- Combine two result sets
-- -------------------------
SELECT Name FROM Student
UNION
SELECT CName FROM Course;

-- -------------------------
-- SET DIFFERENCE (-)
-- Students not enrolled in any course
-- -------------------------
SELECT SID, Name
FROM Student
WHERE SID NOT IN
(SELECT SID FROM Enrollment);

-- -------------------------
-- CARTESIAN PRODUCT (×)
-- -------------------------
SELECT *
FROM Student, Course;

-- -------------------------
-- JOIN (⨝)
-- Student with Enrollment
-- -------------------------
SELECT *
FROM Student
JOIN Enrollment
ON Student.SID = Enrollment.SID;

-- -------------------------
-- MULTIPLE JOIN
-- Student + Course + Grade
-- -------------------------
SELECT Student.Name,
       Course.CName,
       Enrollment.Grade
FROM Student
JOIN Enrollment ON Student.SID = Enrollment.SID
JOIN Course ON Course.CID = Enrollment.CID;

-- -------------------------
-- RENAME (ρ)
-- -------------------------
SELECT Name AS StudentName
FROM Student;

-- -------------------------
-- SELECTION + PROJECTION
-- π Name (σ Dept='SE'(Student))
-- -------------------------
SELECT Name
FROM Student
WHERE Dept='SE';

-- -------------------------
-- STUDENTS WITH GRADE A
-- -------------------------
SELECT Student.Name, Course.CName
FROM Student
JOIN Enrollment ON Student.SID = Enrollment.SID
JOIN Course ON Course.CID = Enrollment.CID
WHERE Enrollment.Grade='A';

-- -------------------------
-- COURSES WITH NO STUDENTS
-- -------------------------
SELECT CName
FROM Course
WHERE CID NOT IN
(SELECT CID FROM Enrollment);

-- -------------------------
-- LEFT JOIN
-- All students even without enrollment
-- -------------------------
SELECT Student.Name, Enrollment.CID
FROM Student
LEFT JOIN Enrollment
ON Student.SID = Enrollment.SID;

-- -------------------------
-- COUNT STUDENTS PER COURSE
-- -------------------------
SELECT Course.CName,
       COUNT(Enrollment.SID) AS TotalStudents
FROM Course
LEFT JOIN Enrollment
ON Course.CID = Enrollment.CID
GROUP BY Course.CName;

-- =====================================================
-- END OF COMPLETE RELATIONAL ALGEBRA SQL SCRIPT
-- =====================================================



select upper('ali');
select length('dbms');
select count(*) from student;




-- =====================================================
-- BUILT-IN FUNCTIONS + USER DEFINED FUNCTIONS
-- COMPLETE SQL SCRIPT
-- =====================================================

-- -------------------------
-- CREATE DATABASE
-- -------------------------
CREATE DATABASE sql_functions_lab;
USE sql_functions_lab;

-- -------------------------
-- CREATE TABLE
-- -------------------------
CREATE TABLE Students (
    SID INT PRIMARY KEY,
    Name VARCHAR(50),
    Dept VARCHAR(20),
    Marks INT,
    Salary INT,
    ExamDate DATE
);

-- -------------------------
-- INSERT SAMPLE DATA
-- -------------------------
INSERT INTO Students VALUES
(1,'Ali','CS',85,50000,'2026-06-01'),
(2,'Sara','SE',92,60000,'2026-06-10'),
(3,'Ahmed','IT',70,45000,'2026-05-25'),
(4,'Hina','CS',55,40000,'2026-06-15');

-- =====================================================
-- BUILT-IN FUNCTIONS
-- =====================================================

-- -------------------------
-- STRING FUNCTIONS
-- -------------------------

-- Convert names to uppercase
SELECT Name, UPPER(Name) AS UpperName
FROM Students;

-- Convert names to lowercase
SELECT Name, LOWER(Name) AS LowerName
FROM Students;

-- Length of names
SELECT Name, LENGTH(Name) AS NameLength
FROM Students;

-- Concatenate Name + Department
SELECT CONCAT(Name,' - ',Dept) AS StudentInfo
FROM Students;

-- Extract first 3 letters
SELECT Name, SUBSTRING(Name,1,3) AS ShortName
FROM Students;

-- Remove spaces
SELECT TRIM('   Database   ') AS TrimExample;

-- =====================================================
-- NUMERIC FUNCTIONS
-- =====================================================

-- Round marks
SELECT Name, Marks, ROUND(Marks,0) AS RoundedMarks
FROM Students;

-- Ceiling
SELECT CEIL(45.3) AS CeilValue;

-- Floor
SELECT FLOOR(45.9) AS FloorValue;

-- Absolute value
SELECT ABS(-100) AS AbsoluteValue;

-- Modulus
SELECT MOD(10,3) AS ModulusResult;

-- =====================================================
-- DATE FUNCTIONS
-- =====================================================

-- Current date and time
SELECT NOW();

-- Current date
SELECT CURDATE();

-- Current time
SELECT CURTIME();

-- Extract year
SELECT YEAR(NOW()) AS CurrentYear;

-- Days remaining until exam
SELECT Name,
       ExamDate,
       DATEDIFF(ExamDate,CURDATE()) AS DaysRemaining
FROM Students;

-- =====================================================
-- AGGREGATE FUNCTIONS
-- =====================================================

-- Count students
SELECT COUNT(*) AS TotalStudents
FROM Students;

-- Sum of marks
SELECT SUM(Marks) AS TotalMarks
FROM Students;

-- Average marks
SELECT AVG(Marks) AS AverageMarks
FROM Students;

-- Maximum marks
SELECT MAX(Marks) AS HighestMarks
FROM Students;

-- Minimum marks
SELECT MIN(Marks) AS LowestMarks
FROM Students;

-- Average marks per department
SELECT Dept, AVG(Marks) AS DeptAverage
FROM Students
GROUP BY Dept;

-- =====================================================
-- USER DEFINED FUNCTIONS (UDF)
-- =====================================================

-- Change delimiter for function creation
DELIMITER //

-- -------------------------
-- FUNCTION 1 : SQUARE NUMBER
-- -------------------------
CREATE FUNCTION square_num(x INT)
RETURNS INT
DETERMINISTIC
BEGIN
   RETURN x * x;
END //

-- -------------------------
-- FUNCTION 2 : GRADE CALCULATOR
-- -------------------------
CREATE FUNCTION get_grade(m INT)
RETURNS VARCHAR(2)
DETERMINISTIC
BEGIN
   DECLARE grade VARCHAR(2);

   IF m >= 90 THEN
      SET grade = 'A';
   ELSEIF m >= 75 THEN
      SET grade = 'B';
   ELSEIF m >= 60 THEN
      SET grade = 'C';
   ELSE
      SET grade = 'F';
   END IF;

   RETURN grade;
END //

-- -------------------------
-- FUNCTION 3 : BONUS CALCULATOR
-- -------------------------
CREATE FUNCTION bonus_calc(sal INT)
RETURNS INT
DETERMINISTIC
BEGIN
   RETURN sal * 0.10;
END //

DELIMITER ;

-- =====================================================
-- USING USER DEFINED FUNCTIONS
-- =====================================================

-- Square example
SELECT square_num(5) AS SquareResult;

-- Student grades using function
SELECT Name,
       Marks,
       get_grade(Marks) AS Grade
FROM Students;

-- Salary bonus calculation
SELECT Name,
       Salary,
       bonus_calc(Salary) AS Bonus
FROM Students;

-- =====================================================
-- COMBINED PRACTICE QUERY
-- =====================================================

SELECT Name,
       UPPER(Name) AS UpperName,
       Marks,
       get_grade(Marks) AS Grade,
       Salary,
       bonus_calc(Salary) AS Bonus,
       DATEDIFF(ExamDate,CURDATE()) AS DaysLeft
FROM Students;

-- =====================================================
-- END OF FULL SQL SCRIPT
-- =====================================================



-- =====================================================
-- VIEWS LAB - COMPLETE SCRIPT (MYSQL WORKBENCH)
-- =====================================================

-- -----------------------------
-- 1. CREATE DATABASE
-- -----------------------------
CREATE DATABASE views_lab;
USE views_lab;

-- -----------------------------
-- 2. CREATE TABLES
-- -----------------------------

CREATE TABLE employees(
    emp_id INT PRIMARY KEY,
    name VARCHAR(50),
    department VARCHAR(30),
    salary INT
);

CREATE TABLE departments(
    dept_id INT PRIMARY KEY,
    dept_name VARCHAR(30)
);

-- -----------------------------
-- 3. INSERT DATA
-- -----------------------------

INSERT INTO employees VALUES
(1,'Ali','IT',60000),
(2,'Sara','HR',70000),
(3,'Ahmed','IT',50000),
(4,'Hina','Finance',65000);

INSERT INTO departments VALUES
(10,'IT'),
(20,'HR'),
(30,'Finance');

-- =====================================================
-- VIEW OPERATIONS
-- =====================================================

-- -----------------------------
-- BASIC VIEW
-- -----------------------------
CREATE VIEW it_employees AS
SELECT emp_id,name,salary
FROM employees
WHERE department='IT';

SELECT * FROM it_employees;

-- -----------------------------
-- VIEW WITH COLUMN ALIAS
-- -----------------------------
CREATE VIEW emp_info
(empno, empname, emp_salary)
AS
SELECT emp_id,name,salary
FROM employees;

SELECT * FROM emp_info;

-- -----------------------------
-- JOIN VIEW (MULTI TABLE VIEW)
-- -----------------------------
CREATE VIEW emp_department_view AS
SELECT e.emp_id,
       e.name,
       e.salary,
       d.dept_name
FROM employees e
JOIN departments d
ON e.department=d.dept_name;

SELECT * FROM emp_department_view;

-- -----------------------------
-- UPDATE THROUGH VIEW
-- (UPDATABLE VIEW)
-- -----------------------------
UPDATE it_employees
SET salary=65000
WHERE emp_id=1;

SELECT * FROM employees;

-- -----------------------------
-- READ ONLY STYLE VIEW
-- (SIMULATION IN MYSQL)
-- -----------------------------
CREATE VIEW readonly_view AS
SELECT name,salary
FROM employees;

SELECT * FROM readonly_view;

-- -----------------------------
-- AGGREGATE VIEW
-- (NON-UPDATABLE VIEW)
-- -----------------------------
CREATE VIEW avg_salary_view AS
SELECT department,
       AVG(salary) AS avg_salary
FROM employees
GROUP BY department;

SELECT * FROM avg_salary_view;

-- -----------------------------
-- MODIFY VIEW (REPLACE)
-- -----------------------------
CREATE OR REPLACE VIEW it_employees AS
SELECT emp_id,name
FROM employees
WHERE department='IT';

SELECT * FROM it_employees;

-- -----------------------------
-- CHECK VIEW STRUCTURE
-- -----------------------------
SHOW CREATE VIEW it_employees;

-- -----------------------------
-- LIST ALL VIEWS
-- -----------------------------
SHOW FULL TABLES
WHERE TABLE_TYPE='VIEW';

-- -----------------------------
-- DROP VIEW
-- -----------------------------
DROP VIEW readonly_view;

-- =====================================================
-- END OF COMPLETE VIEW MANAGEMENT SCRIPT
-- =====================================================


-- =====================================
-- DATABASE INDEXING LAB
-- =====================================

CREATE DATABASE indexing_lab;
USE indexing_lab;

-- Create table
CREATE TABLE employees(
emp_id INT PRIMARY KEY,
name VARCHAR(50),
department VARCHAR(30),
salary INT,
email VARCHAR(100)
);

-- Insert data
INSERT INTO employees VALUES
(1,'Ali','IT',60000,'ali@gmail.com'),
(2,'Sara','HR',70000,'sara@gmail.com'),
(3,'Ahmed','IT',50000,'ahmed@gmail.com'),
(4,'Hina','Finance',65000,'hina@gmail.com');

-- -------------------------------------
-- WITHOUT INDEX PERFORMANCE CHECK
-- -------------------------------------
EXPLAIN SELECT *
FROM employees
WHERE name='Ali';

-- -------------------------------------
-- CREATE SINGLE COLUMN INDEX
-- -------------------------------------
CREATE INDEX idx_name
ON employees(name);

EXPLAIN SELECT *
FROM employees
WHERE name='Ali';

-- -------------------------------------
-- COMPOSITE INDEX
-- -------------------------------------
CREATE INDEX idx_dept_salary
ON employees(department,salary);

EXPLAIN SELECT *
FROM employees
WHERE department='IT'
AND salary>55000;

-- -------------------------------------
-- UNIQUE INDEX
-- -------------------------------------
CREATE UNIQUE INDEX idx_email
ON employees(email);

-- -------------------------------------
-- DROP INDEX
-- -------------------------------------
DROP INDEX idx_name ON employees;

-- SHOW ALL INDEXES
SHOW INDEX FROM employees;



-- =========================================
-- QUERY OPTIMIZATION LAB
-- =========================================

CREATE DATABASE query_opt_lab;
USE query_opt_lab;

CREATE TABLE employees(
emp_id INT PRIMARY KEY,
name VARCHAR(50),
department VARCHAR(30),
salary INT
);

INSERT INTO employees VALUES
(1,'Ali','IT',60000),
(2,'Sara','HR',70000),
(3,'Ahmed','IT',50000),
(4,'Hina','Finance',65000);

-- ---------------------------------
-- BEFORE INDEX
-- ---------------------------------
EXPLAIN SELECT *
FROM employees
WHERE name='Ali';

-- ---------------------------------
-- CREATE INDEX
-- ---------------------------------
CREATE INDEX idx_name
ON employees(name);

-- ---------------------------------
-- AFTER INDEX
-- ---------------------------------
EXPLAIN SELECT *
FROM employees
WHERE name='Ali';

-- ---------------------------------
-- COMPOSITE INDEX TEST
-- ---------------------------------
CREATE INDEX idx_dept_salary
ON employees(department,salary);

EXPLAIN SELECT *
FROM employees
WHERE department='IT'
AND salary>55000;




-- Enable Scheduler
SET GLOBAL event_scheduler = ON;

-- Tables
CREATE TABLE products(
 id INT AUTO_INCREMENT PRIMARY KEY,
 name VARCHAR(50),
 stock INT
);

CREATE TABLE orders(
 id INT AUTO_INCREMENT PRIMARY KEY,
 product_id INT,
 quantity INT
);

CREATE TABLE logs(
 id INT AUTO_INCREMENT PRIMARY KEY,
 message VARCHAR(100),
 created_at TIMESTAMP DEFAULT CURRENT_TIMESTAMP
);

-- Trigger Reduce Stock
DELIMITER //

CREATE TRIGGER reduce_stock
AFTER INSERT ON orders
FOR EACH ROW
BEGIN
 UPDATE products
 SET stock = stock - NEW.quantity
 WHERE id = NEW.product_id;
END//

DELIMITER ;

-- Event Job
CREATE EVENT delete_old_logs
ON SCHEDULE EVERY 1 DAY
DO
DELETE FROM logs
WHERE created_at < NOW() - INTERVAL 7 DAY;

-- Monitoring Commands
SHOW PROCESSLIST;
EXPLAIN SELECT * FROM products WHERE id = 1;
SHOW STATUS;



