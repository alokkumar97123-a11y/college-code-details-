START TRANSACTION;

UPDATE Account
SET balance = balance - 1000
WHERE acc_no = 4;

SAVEPOINT sp1;

UPDATE Account
SET balance = balance - 2000
WHERE acc_no = 4;

SAVEPOINT sp2;

UPDATE Account
SET balance = balance - 500
WHERE acc_no = 4;

ROLLBACK TO sp1;

COMMIT;

SELECT * FROM Account
WHERE acc_no = 4;