-- ================================
-- exercise 1 (client table queries)
-- ================================

-- 1) listing of the names of all clients having 'a' as the second letter in their names
select name from client where name like '_a%';

-- 2) listing of the clients who stay in a city whose first letter is 'm'
select name from client where city like 'm%';

-- 3) display name city and balance using concatenation function
select concat(name,' is living in ',city,' and have balance ',baldue) as clientinfo from client;

-- 4) display names in uppercase
select upper(name) from client;

-- 5) find the unique states present in the client table
select distinct state from client;

-- 6) display records by ascending order of date of purchase
select * from client order by date_of_purchase;

-- 7) list all clients who stay in 'bangalore' or 'mangalore'
select * from client where city = 'bangalore' or city = 'mangalore';

-- 8) list all clients whose baldue is greater than 10000
select name from client where baldue > 10000;

-- 9) listing of names, city, and state of clients who are not in the state of 'maharashtra'
select name, city, state from client where state != 'maharashtra';

-- 10) find the average baldue of the clients
select avg(baldue) from client;

-- 11) find minimum and maximum baldue among the client
select min(baldue), max(baldue) from client;

-- 12) find the name of the clients whose baldue is between 1000 to 2000
select name from client where baldue between 1000 and 2000;

-- 13) find total of the baldue as 'totaldueb al' from given table
select sum(baldue) as totaldueb al from client;

-- 14) find the clients who belongs to karnataka
select name from client where state = 'karnataka';

-- 15) count the number of clients from maharashtra
select count(name) from client where state = 'maharashtra';

-- 16) find the clients who live in maharashtra and whose balance due is greater than 10000
select name from client where state = 'maharashtra' and baldue > 10000;

-- 17) update the city of the client c04 to pune, state to maharashtra and pincode 400019
update client set city = 'pune', state = 'maharashtra', pincode = 400019 where client_no = 'c04';

-- 18) delete the record of c06 from database
delete from client where client_no = 'c06';


-- ================================
-- exercise 2 (string functions)
-- ================================

-- 1) concat()
select concat(fname,' ',lname) as full_name from users;

-- 2) concat_ws()
select concat_ws(' ',fname,lname) as vendor_name from vendor;

-- 3) substring
select model, substring(model,1,13) as short_model from bike;

-- 4) replace()
select model, replace(model,'royal enfield','re') as modified_model from bike;

-- 5) left()
select fname, left(fname,4) as short_name from users;

-- 6) right()
select lname, right(lname,3) as last_three from vendor;

-- 7) trim()
select trim(fname) from users;

-- 8) trim with string
select trim(' omkar chalke ') as trimmed_name;
