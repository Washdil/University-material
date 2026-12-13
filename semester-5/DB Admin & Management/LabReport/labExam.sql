CREATE DATABASE LabExam;
USE labExam;

CREATE TABLE Products (
    ProductID INT PRIMARY KEY AUTO_INCREMENT,
    ProductName VARCHAR(100),
    CategoryID INT,
    Price DECIMAL(10,2),
    Stock INT
);

CREATE INDEX idx_category
ON Products(CategoryID);

CREATE INDEX idx_price
ON Products(Price);

CREATE INDEX idx_category_price
ON Products(CategoryID, Price);

CREATE TABLE Students (
    StudentID INT PRIMARY KEY AUTO_INCREMENT,
    StudentName VARCHAR(100),
    Grade VARCHAR(5)
);

CREATE TABLE Audit_Log (
    LogID INT PRIMARY KEY AUTO_INCREMENT,
    StudentID INT,
    OldGrade VARCHAR(5),
    NewGrade VARCHAR(5),
    UpdateTime TIMESTAMP DEFAULT CURRENT_TIMESTAMP
);


DELIMITER $$

CREATE TRIGGER trg_grade_update
AFTER UPDATE ON Students
FOR EACH ROW
BEGIN
    IF OLD.Grade <> NEW.Grade THEN
        INSERT INTO Audit_Log(StudentID, OldGrade, NewGrade)
        VALUES(OLD.StudentID, OLD.Grade, NEW.Grade);
    END IF;
END $$

DELIMITER ;

UPDATE Students
SET Grade = 'A'
WHERE StudentID = 1;


CREATE TABLE Accounts (
    AccountID INT PRIMARY KEY,
    AccountHolder VARCHAR(100),
    Balance DECIMAL(12,2)
);

INSERT INTO Accounts VALUES
(1, 'Ali', 50000),
(2, 'Ahmed', 30000);

START TRANSACTION;

UPDATE Accounts
SET Balance = Balance - 10000
WHERE AccountID = 1;

UPDATE Accounts
SET Balance = Balance + 10000
WHERE AccountID = 2;

COMMIT;


START TRANSACTION;

UPDATE Accounts
SET Balance = Balance - 10000
WHERE AccountID = 1;

ROLLBACK;


