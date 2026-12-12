create database record_company;
use record_company;

create table bands (
id int not null auto_increment,
name varchar(255) not null,
primary key(id)
);

create table albums (
id int not null auto_increment,
name varchar(255) not null,
release_year int,
band_id int not null,
primary key(id),
foreign key(band_id) references bands(id)
);

insert into bands(name)
values ('iron man');

insert into bands (name)
values ('duece'), ('aveger'), ('ankor');

select * from bands;
select * from bands;

select name from bands;
select id as 'ID', name as 'Band_name' from bands;

select * from bands order by ID desc;


insert into albums (name, release_year, band_id) 
values ('the number of the beasts', 1985, 1),
('power of slave', 1958,2),
('banuk e janik', 2001, 3),
('waja e banuk', null, 4);

select * from albums;
select name from albums;
select distinct name from albums;


update albums 
set release_year = 1982 where id = 1;
