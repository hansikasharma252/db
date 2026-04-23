delimiter $$

create trigger mobile_number_validation
before insert on employee
for each row
begin
    if new.mobile_no not rlike '^[0-9]{10}$' then
        signal sqlstate '45000'
        set message_text = 'phone no. should be of 10 digit strictly';
    end if;
end$$

delimiter ;



delimiter $$

create trigger before_people_insert
before insert on people
for each row
begin
    if new.age < 0 then
        set new.age = 0;
    end if;
end$$

delimiter ;
