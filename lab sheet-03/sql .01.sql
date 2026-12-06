CREATE DATABASE IF NOT EXISTS bank_db;
USE bank_db;

DROP TABLE IF EXISTS TransactionLog;
DROP TABLE IF EXISTS Account;

CREATE TABLE Account (
    acc_no INT PRIMARY KEY,
    acc_holder_name VARCHAR(50),
    balance DECIMAL(10,2),
    branch VARCHAR(50)
);

CREATE TABLE TransactionLog (
    txn_id INT PRIMARY KEY,
    acc_no INT,
    txn_type VARCHAR(20),
    amount DECIMAL(10,2),
    txn_date DATE,
    FOREIGN KEY (acc_no) REFERENCES Account(acc_no)
);

INSERT INTO Account VALUES
(1, 'Alok', 10000, 'Roorkee'),
(2, 'Rahul', 10000, 'Haridwar'),
(3, 'Aman', 10000, 'Delhi'),
(4, 'Vikas', 10000, 'Meerut');

SELECT * FROM Account;