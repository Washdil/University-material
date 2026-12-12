create database examDB;
use examDB;


create table student (
    student_id int primary key,
    student_name varchar(50) not null,
    email varchar(50) unique,
    date_of_birth date
);

create table enrollment (
    enroll_id int primary key,
    student_id int,
    course_name varchar(40),
    enroll_date date,
    foreign key (student_id) references student(student_id)
);

insert into student values
(1, 'Wash dil', 'wash@gmail.com', '2001-05-12'),
(2, 'Balach Baloch', 'balach@gmail.com', '2000-11-20'),
(3, 'nodh sahar', 'nodh@gmail.com', '2002-02-10');



insert into enrollment values
(101, 1, 'dbms', '2024-01-10'),
(102, 2, 'oop', '2024-01-12'),
(103, 3, 'ai', '2024-01-15');

select * from student;

select * from enrollment;

select 
    column_name,
    data_type,
    column_key
from information_schema.columns
where table_schema = 'examdb'
and table_name = 'student';

insert into student values
(4, 'Balach Baloch', 'balach@gmail.com', '2001-08-15');

select student_id, year(curdate()) - year(date_of_birth) + 5 as calculated_value
from student
where student_id + 1 * 2 > 3;

select student_id, year(curdate()) - year(date_of_birth) + 5 as calculated_value
from student
where (student_id + 1) * 2 > 3;

select 
    concat(upper(student_name), ' (', email, ')') as student_info,
    length(student_name) as name_length,
    date_format(date_of_birth, '%d-%M-%Y') as formatted_dob
from student
where length(student_name) > 5;











