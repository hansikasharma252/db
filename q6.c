-- ================================
-- sailors database
-- ================================

-- 1) find the names of sailors who have reserved a red boat
select sname from sailors where sid in (select sid from reserves where bid in (select bid from boat where colour = 'red'));

-- 2) find sailors whose rating is better than some sailor called horatio
select * from sailors where rating > any (select rating from sailors where sname = 'horatio');

-- 3) find the sailor with the highest rating
select sid, sname, rating from sailors where rating in (select max(rating) from sailors);

-- 4) find the name and age of the oldest sailor
select sid, sname, age from sailors where age in (select max(age) from sailors);

-- 5) find the average age of sailors for each rating level that has at least two sailors
select rating, avg(age), count(*) from sailors group by rating having count(*) > 1;

-- 6) find the names of sailors with a higher rating than all sailors with age < 21
select * from sailors where rating > any (select rating from sailors where age < 21);


-- ================================
-- employee database
-- ================================

-- 1) find employees earning more than average salary
select ename from employee where salary > (select avg(salary) from employee);

-- 2) employees working on production department projects
select distinct e.ename from employee e join works_on w on e.eid = w.eid join project p on w.pid = p.pid where p.dept = 'production';

-- 3) project ids with more than 2 employees
select pid from works_on group by pid having count(eid) > 2;

-- 4) departments with avg salary > overall avg salary
select dept from employee group by dept having avg(salary) > (select avg(salary) from employee);

-- 5) employees who earn more than all employees in finance department
select ename from employee where salary > all (select salary from employee where dept = 'finance');
