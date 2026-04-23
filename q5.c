-- ================================
-- join operations (customer-orders)
-- ================================

-- 1) inner join
select c.customerid,c.customername,c.address,o.orderid,o.amount from customer c inner join orders o on c.customerid = o.customerid;

-- 2) natural join
select customerid,customername,address,orderid,amount from customer natural join orders;

-- 3) left outer join
select c.customerid,c.customername,c.address,o.orderid,o.amount from customer c left outer join orders o on c.customerid = o.customerid;

-- 4) right outer join
select c.customerid,c.customername,c.address,o.orderid,o.amount from customer c right outer join orders o on c.customerid = o.customerid;


-- ================================
-- student-department schema
-- ================================

-- 1) display student names along with their department names using inner join
select s.studentid,s.studentname,d.deptid,d.deptname from student s inner join department d on s.deptid = d.deptid;

-- 2) display all students and their department names using left outer join
select s.studentid,s.studentname,d.deptid,d.deptname from student s left outer join department d on s.deptid = d.deptid;

-- 3) display all departments and their students using right outer join
select s.studentid,s.studentname,d.deptid,d.deptname from student s right outer join department d on s.deptid = d.deptid;

-- 4) display matching student and department records using natural join
select studentid,studentname,deptid,deptname from student natural join department;
