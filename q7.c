

select fname, lname, (english + maths + science) as total_marks, case when (english + maths + science) < 140 then 'd' when (english + maths + science) between 140 and 175 then 'c' when (english + maths + science) between 176 and 200 then 'b' else 'a' end as grade from student;
==========================================

select concat(fname, ' ', lname) as name, if(maths < 32, 'fail in maths', 'pass in math') as result_math from student;
=========================================
select fname, lname, salary, case when salary > 60000 then 'a' when salary between 45000 and 59999 then 'b' when salary between 30000 and 44999 then 'c' else 'd' end as grade from employee;

=========================================
product(prod_id,prod_name,prod_cost,prod_price)
delimiter $$

create function calprofit(purchase int, sell int)
returns int
deterministic
begin
    declare profit int;
    set profit = sell - purchase;
    return profit;
end$$
delimiter;

select *, calprofit(prod_cost, prod_price) as profit from product;

===================================

delimiter $$

create function tax(salary int)
returns int
deterministic
begin
    declare tax_cal int;
    set tax_cal = salary * 0.08;
    return tax_cal;
end$$

delimiter ;

select fname, lname, salary, tax(salary) as tax from employee;

==================================

delimiter //

create function annual_bonus_calculated(salary int)
returns decimal(10,2)
deterministic
begin
    declare annual_salary int;
    declare bonus_amount decimal(10,2);

    set annual_salary = salary * 12;

    if annual_salary >= 720000 then
        set bonus_amount = annual_salary * 0.10;
    elseif annual_salary >= 600000 then
        set bonus_amount = annual_salary * 0.07;
    else
        set bonus_amount = annual_salary * 0.05;
    end if;

    return bonus_amount;
end//

delimiter ;

select fname, lname, salary, annual_bonus_calculated(salary) as bonus from employee2;
