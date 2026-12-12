create database TechNovaDB;
use TechNovaDB;

create table Employees(
EmployeeID int primary key auto_increment,
FirstName varchar(50) not null,
LastName varchar(50) not null,
Department varchar(50) not null,
Age int not null,
Salary decimal(10,2) not null,
JoiningDate date not null
);

insert into Employees(FirstName, LastName, Department, Age, Salary, JoiningDate)
values 
('washdil', 'baloch','IT',23 , 50000.0, '2022-03-14'),
('Aqeel', 'ahmed', 'SE', 21, 60000.0, '2022-05-16'),
('Wajid' , 'ali', 'CS' , 24 , 70000.0, '2021-04-15'),
('durra', 'kahn', 'Sales', 21, 80000.0, '2020-04-14'),
('Balach', 'baloch','IT',23 , 60000.0, '2020-03-14'),
('Aqeel', 'ahmed', 'SE', 26, 60000.0, '2022-05-16'),
('Wajid' , 'ali', 'CS' , 24 , 90000.0, '2021-04-15'),
('wali', 'kahn', 'HR', 21, 80000.0, '2023-04-14'),
('khurran', 'khan', 'SE', 28, 50000.0, '2025-01-12'),
('Ali', 'jatak', 'SE' , 22, 70000.0, '2023-06-12');



select * from Employees where salary > 50000 and Department = 'IT';

select * from Employees order by salary desc;

select * from Employees;

select firstName , Salary , (Salary * 10/100) as BonusSalary , (Salary + Salary * 10/100) as TotalSalary from Employees;

select FirstName, LastName, Age, Department from Employees where age between 25 and 35; 

select * from Employees where JoiningDate in ('2022-01-01') and Department in ('Sales', 'HR');

insert into Employees (FirstName, LastName, Department, Age, Salary, JoiningDate)
values 
('amjid', 'khan', 'HR', 22, 80000.0, '2022-12-12'),
('waqar', 'ahmed', 'Sales', 23, 90000.0, '2022-09-12');
select * from Employees where year(JoiningDate) = 2022 and Department in('Sales', 'HR');
