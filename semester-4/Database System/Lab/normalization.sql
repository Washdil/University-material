create database normalization;
use normalization;

create table student_enrollment_unf (
    studentid int,
    studentname varchar(50),
    courses varchar(50),
    instructor varchar(50),
    instructorphone varchar(15),
    department varchar(10)
);


insert into student_enrollment_unf values
(1, 'Ali', 'DBMS, OOP', 'Ahmad', '0301-1111111', 'IT'),
(2, 'Sara', 'DBMS, AI', 'Ahmad', '0301-1111111', 'IT'),
(3, 'Hamza', 'OOP, AI', 'Bilal', '0302-2222222', 'CS'),
(4, 'Ayesha', 'DBMS', 'Ahmad', '0301-1111111', 'IT'),
(5, 'Usman', 'AI, ML', 'Bilal', '0302-2222222', 'CS'),
(6, 'Fatima', 'OOP', 'Kamran', '0303-3333333', 'SE'),
(7, 'Hassan', 'DBMS, OOP', 'Ahmad', '0301-1111111', 'IT'),
(8, 'Noor', 'AI', 'Bilal', '0302-2222222', 'CS'),
(9, 'Zain', 'ML, AI', 'Bilal', '0302-2222222', 'CS'),
(10, 'Maria', 'OOP', 'Kamran', '0303-3333333', 'SE'),
(11, 'Ahmed', 'DBMS', 'Ahmad', '0301-1111111', 'IT'),
(12, 'Sana', 'AI, DBMS', 'Ahmad', '0301-1111111', 'IT'),
(13, 'Bilal', 'OOP, ML', 'Kamran', '0303-3333333', 'SE'),
(14, 'Hira', 'DBMS', 'Ahmad', '0301-1111111', 'IT'),
(15, 'Saad', 'AI', 'Bilal', '0302-2222222', 'CS');


create table enrollment_1nf (
    studentid int,
    studentname varchar(50),
    course varchar(20),
    instructor varchar(50),
    instructorphone varchar(15),
    department varchar(10)
);

create table student (
    studentid int primary key,
    studentname varcha	r(50)
);

create table enrollment_2nf (
    studentid int,
    course varchar(20),
    instructor varchar(50),
    primary key (studentid, course)
);

create table instructor_2nf (
    instructor varchar(50) primary key,
    instructorphone varchar(15),
    department varchar(10)
);


create table student_3nf (
    studentid int primary key,
    studentname varchar(50)
);

create table course_3nf (
    course varchar(20) primary key,
    instructor varchar(50)
);

create table instructor_3nf (
    instructor varchar(50) primary key,
    instructorphone varchar(15),
    department varchar(10)
);

create table enrollment_3nf (
    studentid int,
    course varchar(20),
    primary key (studentid, course),
    foreign key (studentid) references student_3nf(studentid),
    foreign key (course) references course_3nf(course)
);
	







