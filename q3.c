-- ================================
-- basic ddl commands
-- ================================

-- 1) show databases
show databases;

-- 2) create database
create database opc_2026;

-- 3) use database
use opc_2026;

-- 4) create table student
create table student(moodle_id int, name varchar(90), dob date, address varchar(100), marks int);

-- describe table
desc student;

-- show tables
show tables;

-- ================================
-- alter commands
-- ================================

-- add column
alter table student add column mobile_no int;

-- modify column datatype
alter table student modify column mobile_no bigint;

-- rename column
alter table student change name student_name varchar(90);

-- drop column
alter table student drop column marks;

-- rename table
rename table student to student_info;

-- ================================
-- insert and select
-- ================================

-- insert values
insert into student values(24102039,'omkar chalke','2007-02-03','manpada thane',9324072928);

-- view table
select * from student;

-- truncate table
truncate table student;

-- drop table
drop table student;

-- ================================
-- constraints
-- ================================

-- not null constraint
create table customer(customer_id int not null, customer_name varchar(90), salary float, occupation varchar(90));

-- primary key constraint
create table student(student_id int primary key, student_name varchar(90), address varchar(90));

-- auto increment constraint
create table student(student_id int primary key auto_increment, student_name varchar(90), address varchar(90));

-- unique constraint
create table student(student_id int primary key, student_name varchar(90), address varchar(90) unique);

-- unique + not null constraint
create table student(student_id int primary key, student_name varchar(90), address varchar(90) unique, email varchar(90) unique not null);

-- check constraint
create table student(student_id int primary key, student_name varchar(90), address varchar(90), age int check(age>18 and age<65));

-- default constraint
create table student(student_id int primary key, student_name varchar(90), address varchar(90), fees int default 20000);


-- ================================
-- schema tables (main project)
-- ================================

-- admin table
create table admin(admin_id int not null, admin_name varchar(50) not null, primary key(admin_id));

-- users table
create table users(user_id int not null, fname varchar(50) not null, lname varchar(50) not null, email varchar(100) not null unique, address varchar(200), id_proof varchar(100) not null, admin_id int not null, primary key(user_id), foreign key(admin_id) references admin(admin_id) on delete cascade);

-- vendor table
create table vendor(vendor_id int not null, fname varchar(50) not null, lname varchar(50) not null, email varchar(100) not null unique, admin_id int not null, primary key(vendor_id), foreign key(admin_id) references admin(admin_id) on delete cascade);

-- bike table
create table bike(bike_id int not null, bike_number varchar(20) not null unique, model varchar(50) not null, bike_type varchar(50), status varchar(20) default 'available', vendor_id int not null, primary key(bike_id), foreign key(vendor_id) references vendor(vendor_id) on delete cascade, check(status in ('available','rented')));

-- booking table
create table booking(booking_id int not null, booking_date date not null, start_loc varchar(100) not null, end_loc varchar(100) not null, user_id int not null, bike_id int not null, primary key(booking_id), foreign key(user_id) references users(user_id) on delete cascade, foreign key(bike_id) references bike(bike_id) on delete cascade);

-- payment table
create table payment(payment_id int not null, amount int not null, payment_status varchar(20) default 'pending', booking_id int not null, primary key(payment_id), foreign key(booking_id) references booking(booking_id) on delete cascade, check(payment_status in ('pending','completed','failed')));

-- feedback table
create table feedback(feedback_no int not null, reviews varchar(500), ratings int, user_id int not null, bike_id int not null, primary key(feedback_no), foreign key(user_id) references users(user_id) on delete cascade, foreign key(bike_id) references bike(bike_id) on delete cascade);

-- payment mode table
create table payment_mode(payment_mode varchar(50) not null, payment_id int not null, primary key(payment_mode,payment_id), foreign key(payment_id) references payment(payment_id) on delete cascade);

-- vendor mobile no table
create table vendor_mobile_no(vendor_id int not null, mobile_no varchar(15) not null, primary key(vendor_id,mobile_no), foreign key(vendor_id) references vendor(vendor_id) on delete cascade);


-- ================================
-- constraint violation examples
-- ================================

-- not null violation
insert into users values(102,null,'jadhav','kd44@gmail.com','pune','aadhar123456',1);

-- unique violation
insert into users values(103,'rohit','patil','omkar@gmail.com','pune','aadhar123456',1);

-- check constraint violation
insert into feedback values(602,'bad',10,101,301);

-- invalid foreign key
insert into booking values(403,'2026-02-20','thane','goa',999,301);
