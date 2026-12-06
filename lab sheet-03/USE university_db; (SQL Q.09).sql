GRANT SELECT
ON university_db.Student
TO 'student_user'@'localhost';
SELECT * FROM university_db.Student;
INSERT INTO university_db.Student
VALUES (101, 'Test', 20, 'Delhi', 80);
SHOW GRANTS FOR 'student_user'@'localhost';