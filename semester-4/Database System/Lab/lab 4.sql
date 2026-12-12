CREATE DATABASE universityDB;
USE universityDB;

CREATE TABLE Students (
    StudentID INT PRIMARY KEY auto_increment,
    StudentName VARCHAR(50),
    Department VARCHAR(50),
    Age INT,
    City VARCHAR(50)
);


CREATE TABLE Courses (
    CourseID INT PRIMARY KEY auto_increment,
    CourseName VARCHAR(50),
    CreditHours INT,
    Department VARCHAR(50)
);

INSERT INTO Students (StudentName, Department, Age, City)
VALUES 
('washdil','software engineering',23,'Gwadar'),
('ramin','computer science',22, 'kech'),
('balach','electrical engineering',22, 'karachi'),
('kambar','computer science',24,'quetta'),
('doda','artificial intelligence',34,'khuzdar'),
('hammal','software engineering',23,'Gwadar'),
('shamim','computer science',22, 'kech'),
('herbyar','electrical engineering',22, 'kund'),
('brahamdag','computer science',24,'tijaban'),
('nod','artificial intelligence',34,'pasni');

INSERT INTO Courses (CourseName, CreditHours, Department)
VALUES 
('database system',3,'software engineer'),
('data structure', 3,'computer science'),
('applied Physics',2,'artificial intelligence'),
('calculus',3,'computer science'),
('programming fundamental',3,'information technology'),
('compiler architecture',3,'software engineer'),
('operating system', 3,'computer science'),
('requirement engineering',2,'artificial intelligence'),
('linear algebra',3,'computer science'),
('web programming',3,'information technology');


SELECT * FROM Students;


SELECT * FROM Courses;






