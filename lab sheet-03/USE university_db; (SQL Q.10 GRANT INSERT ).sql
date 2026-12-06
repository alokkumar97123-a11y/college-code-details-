GRANT INSERT, UPDATE
ON university_db.Enrollment
TO 'faculty_user'@'localhost';

UPDATE university_db.Enrollment
SET grade = 'A'
WHERE student_id = 1;

DELETE FROM university_db.Enrollment
WHERE student_id = 1;