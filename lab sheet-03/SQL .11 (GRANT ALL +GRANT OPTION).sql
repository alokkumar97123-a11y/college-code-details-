GRANT ALL PRIVILEGES
ON university_db.Course
TO 'faculty_user'@'localhost'
WITH GRANT OPTION;

GRANT SELECT
ON university_db.Course
TO 'guest_user'@'localhost';