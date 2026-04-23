Create User3 with blank password and grant that user update privilege on employee table.
Demonstrate that the user3 can update salary of employee id 105 to 60000.

sudo mysql
create user 'user3'@'localhost' identified by '';
grant all on *.* to 'user3'@'localhost';

mysql -u user3 -p
create database db;
use db;
create table employee(emp_id int,emp_salary int);
insert into employee values(105,100000);
update employee
set emp_salary = 60000 
where emp_id = 105;
exit;

