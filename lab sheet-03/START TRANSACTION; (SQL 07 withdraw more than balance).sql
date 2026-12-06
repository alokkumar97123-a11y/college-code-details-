START TRANSACTION;

UPDATE Account
SET balance = balance - 50000
WHERE acc_no = 3
AND balance >= 50000;

SELECT * FROM Account
WHERE acc_no = 3;

ROLLBACK;

SELECT * FROM Account
WHERE acc_no = 3;