START TRANSACTION;

UPDATE Account
SET balance = balance - 5000
WHERE acc_no = 3;

SELECT * FROM Account
WHERE acc_no = 3;

ROLLBACK;

SELECT * FROM Account
WHERE acc_no = 3;