create database school;
use school;

create table students (
student_id int primary key, 
name varchar(50),
class varchar(50),
age int
);

create table marks(
mark_id int primary key,
student_id int ,
subject varchar(50),
marks int, 
foreign key (student_id) references students(student_id)
);

create table fees (
fee_id int primary key,
student_id int ,
amount int , 
fee_status varchar(10),
due_date date, 
foreign key (student_id) references students(student_id)
);

insert into students values
(1,'chakar','10th',15),(2,'balach','10th',16),(3,'nodh','10th',15),(4,'bramsh','10th',16),
(5,'gwahram','9th',14),(6,'mahwash','9th',14),(7,'shalli','9th',15),(8,'hani','9th',14),
(9,'jeehand','8th',13),(10,'mureed','8th',13),(11,'kambar','8th',14),(12,'hammal','8th',13),
(13,'meerak','7th',12),(14,'almaas','7th',12),(15,'murwarid','7th',13),(16,'notak','7th',12),
(17,'ramim','6th',11),(18,'mahal','6th',11),(19,'washdil','6th',12),(20,'mahnaz','6th',11);

insert into marks values
(1,1,'Math',85),(2,2,'Math',90),(3,3,'Math',70),(4,4,'Math',88),
(5,5,'Science',75),(6,6,'Science',80),(7,7,'Science',65),(8,8,'Science',78),
(9,9,'English',82),(10,10,'English',76),(11,11,'English',69),(12,12,'English',85),
(13,13,'Math',72),(14,14,'Math',68),(15,15,'Science',74),(16,16,'Science',79),
(17,17,'English',66),(18,18,'English',71),(19,19,'Math',77),(20,20,'Math',83);

insert into fees values
(1,1,5000,'Paid','2025-01-10'),(2,2,5000,'Pending','2025-01-10'),
(3,3,5000,'Paid','2025-01-10'),(4,4,5000,'Pending','2025-01-10'),
(5,5,4500,'Paid','2025-01-15'),(6,6,4500,'Paid','2025-01-15'),
(7,7,4500,'Pending','2025-01-15'),(8,8,4500,'Paid','2025-01-15'),
(9,9,4000,'Paid','2025-01-20'),(10,10,4000,'Pending','2025-01-20'),
(11,11,4000,'Paid','2025-01-20'),(12,12,4000,'Paid','2025-01-20'),
(13,13,3500,'Pending','2025-01-25'),(14,14,3500,'Paid','2025-01-25'),
(15,15,3500,'Paid','2025-01-25'),(16,16,3500,'Pending','2025-01-25'),
(17,17,3000,'Paid','2025-01-30'),(18,18,3000,'Pending','2025-01-30'),
(19,19,3000,'Paid','2025-01-30'),(20,20,3000,'Pending','2025-01-30');



select s.class , avg(m.marks) as average_marks from students s 
join marks m on s.student_id = m.student_id
group by s.class;

select s.class , m.subject , m.marks from students s
inner join marks m 
on s.student_id = m.student_id;

select s.class , m.subject , m.marks from students s 
left join marks m 
on s.student_id = m.student_id;

select s.name , f.amount , f.fee_status , f.due_date from students s 
right join fees f
on s.student_id = f.student_id;

select distinct s.name from students s
join marks m on s.student_id = m.student_id 
where m.marks > (
select avg(marks) from marks 
);


select name from students 
where student_id in (
select student_id 
from fees where fee_status = 'pending'
);
