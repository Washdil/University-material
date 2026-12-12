create database company_data;
use company_data;

create table Employees(
EmpID int primary key,
FirstName varchar(255) not null,
LastName varchar(255),
Department varchar(100) not null,
Salary int,
City varchar(100),
JoiningDate date
);

insert into Employees (EmpID, FirstName, LastName, Department, Salary, City , JoiningDate)
values 
(101, 'Ali', 'Khan', 'HR' , 55000, 'Lahore' , '2021-03-15'),
(102, 'Sara', 'Malik', 'IT', 80000, 'Karachi', '2020-07-20'),
(103, 'Ahmend', 'Raza', 'Finance', 65000, 'Islamabad', '2022-01-10'),
(104, 'Ayesha' , 'Noor', 'IT', 75000, 'Karachi', '2019-11-15'),
(105, 'Bilal', 'Ahmed', 'HR', 50000, 'Lahore', '2023-06-22'),
(106, 'Sana', 'Tariq' ,	'Sales' ,60000, 'Multan', '2021-09-17');

select * from Employees;
SELECT DISTINCT Department FROM Employees;

SELECT DISTINCT City FROM Employees;
select * from Employees order by Salary desc limit 3;

select * from Employees order by JoiningDate desc limit 2;

select FirstName, LastName, (Salary * 12) as AnnualSalary from Employees;

select FirstName, LastName , Salary, (Salary * 1.10) as newSalary from Employees;

select concat(FirstName , ' ' , LastName) as FullName from Employees;
select concat(FirstName, ' Works in ', Department) as Message from Employees;

describe Employees;

select * from Employees where Salary > 60000;

select * from Employees where City = 'Lahore';

select * from Employees where Salary between 55000 and 75000;

select * from Employees where JoiningDate between '2020-01-01' and '2022-12-31';
select * from Employees where Department in ('IT', 'HR', 'Sales');

select * from Employees where City in ('Karachi', 'Lahore');
select * from Employees where FirstName like 'A%';
select * from Employees where LastName like '%d';
select * from Employees where City like '%a%';
select * from Employees where Salary > 70000;
select * from Employees where Salary <> 60000;
select * from Employees where JoiningDate < '2022-01-01';
