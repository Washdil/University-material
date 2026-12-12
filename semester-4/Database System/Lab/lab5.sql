create database university_enrollment;

use university_enrollment;

create table Departments (
department_id int primary key auto_increment,
department_name varchar(255) not null,
faculty_name varchar(255) ,
office_location varchar(100),
phone varchar(20)
);


create table Students (
student_id int primary key auto_increment,
first_name varchar(255) not null,
last_name varchar(255),
gender enum("make", "female"),
date_of_birth date,
email varchar(100) unique,
phone varchar(20) ,
address varchar(100),
enrollment_date date not null,
department_id int,
foreign key(department_id) references Departments(department_id)
);



create table professor (
professor_id int primary key auto_increment,
first_name varchar(100) not null,
last_name varchar(100) ,
email varchar(100) unique,
phone varchar(20),
hire_date date,
department_id int,
foreign key(department_id) references Departments(department_id)

);


create table courses(
course_id int primary key auto_increment,
course_name varchar(100) not null,
course_code varchar(20) not null unique,
credit_hours varchar (20) not null,
department_id int,
foreign key(department_id) references Departments(department_id)

);

create table semester (
semester_id int primary key auto_increment,
semester_name varchar(50) not null,
start_date date not null,
end_date date not null
);


create table course_section (
section_id int primary key auto_increment,
course_id int,
professor_id int,
semester_id int,
room_number varchar(20),
schedule varchar(20),
foreign key(course_id) references Courses(course_id),
foreign key(professor_id) references Professor(professor_id),
foreign key(semester_id) references Semester(semester_id)
);

CREATE TABLE Enrollments (
    enrollment_id INT PRIMARY KEY AUTO_INCREMENT,
    student_id INT,
    section_id INT,
    enrollment_date DATE NOT NULL,
    grade VARCHAR(5),
    FOREIGN KEY (student_id) REFERENCES Students(student_id),
    FOREIGN KEY (section_id) REFERENCES course_Section(section_id)
);

CREATE TABLE Payments (
    payment_id INT PRIMARY KEY AUTO_INCREMENT,
    student_id INT,
    amount DECIMAL(10,2) NOT NULL,
    payment_date DATE NOT NULL,
    payment_method ENUM('Cash','Credit Card','Bank Transfer','Online'),
    semester_id INT,
    FOREIGN KEY (student_id) REFERENCES Students(student_id),
    FOREIGN KEY (semester_id) REFERENCES semester(semester_id)
);



