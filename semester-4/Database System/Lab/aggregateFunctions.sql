create database university;
use university;

create table students (
student_id int primary key,
name varchar(50),
department varchar(50),
age int
);

create table course (
course_id int primary key ,
course_name varchar(50),
department varchar(50)
);

create table enrollments (
enrollment_id int primary key,
student_id int ,
course_id int,
marks int,
foreign key(student_id) references students(student_id),
foreign key(course_id) references course(course_id)
);

insert into students values
(1, 'washdil', 'IT', 23),
(2, 'balach', 'CS', 21),
(3, 'nodh', 'SE', 20),
(4, 'shall', 'AI', 21);

insert into students values 
(5, 'waja' , 'CS', 22);


insert into course values 
(101, 'operating System' , 'CS'),
(102, 'database management system', 'SE'),
(103, 'computer networks', 'IT'),
(104, 'data structures', 'AI');


insert into enrollments values 
(1, 1, 101, 89),
(2, 1, 102, 78),
(3, 2, 101, 89),
(4, 3, 104, 79 ),
(5, 4, 103 , 89);


select count(*) as total_students from students ;
select avg(marks) as avg_marks from enrollments;
select max(marks) as highest_marks from enrollments;

select course_id , avg(marks) as avg_marks from enrollments 
group by course_id;

select department , count(*) as total_students from students
group by department;

select students.name , course.course_name
from students
inner join enrollments 
on students.student_id = enrollments.student_id
inner join course 
on enrollments.course_id = course.course_id;

select students.name , course.course_name from students
left join enrollments 
on students.student_id = enrollments.student_id
left join course
on enrollments.course_id = course.course_id;


select students.name , course.course_name  from students
right join enrollments
on students.student_id = enrollments.student_id
right join course
on enrollments.course_id = course.course_id;

select students.name , course.course_name , enrollments.marks from enrollments
join students on students.student_id = enrollments.student_id
join course on course.course_id = enrollments.course_id;

select student_id , marks from enrollments 
where marks > (
select avg(marks)
from enrollments
);

select name from students 
where student_id in (
select student_id  from enrollments where course_id = 101 
);

select course_id from enrollments group by course_id 
having avg(marks) = (
select max(avg_marks) from (
select avg(marks) as avg_marks from enrollments group by course_id
) as temp
);

select name from students s 
where exists (
select 1
from enrollments e
 where e.student_id = s.student_id
);



