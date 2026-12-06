USE bank_db;

START TRANSACTION;

UPDATE Account
SET balance = balance - 2000
WHERE acc_no = 1;

SELECT * FROM Account
WHERE acc_no = 1;