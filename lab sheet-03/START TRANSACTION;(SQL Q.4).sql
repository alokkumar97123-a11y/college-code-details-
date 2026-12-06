START TRANSACTION;

UPDATE Account
SET balance = balance - 1500
WHERE acc_no = 1;

UPDATE Account
SET balance = balance + 1500
WHERE acc_no = 2;

INSERT INTO TransactionLog
VALUES (1, 1, 'TRANSFER OUT', 1500, CURDATE());

INSERT INTO TransactionLog
VALUES (2, 2, 'TRANSFER IN', 1500, CURDATE());

COMMIT;

SELECT * FROM Account;
SELECT * FROM TransactionLog;