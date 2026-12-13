-- Creating a database named blackbird
CREATE DATABASE blackbird;


-- Creating a table named class
USE blackbird;

CREATE TABLE class (
    rollno INT,
    name VARCHAR(10),
    class INT,
    faculty VARCHAR(15)
);

-- Inserting data into the table class
INSERT INTO class (rollno, name, class, faculty)
VALUES
    (1, 'Rita', 11, 'science'),
    (2, 'Keshab', 11, 'science'),
    (3, 'Anu', 12, 'management'),
    (4, 'Babita', 12, 'science'),
    (5, 'Deepika', 11, 'arts_education'),
    (6, 'Pyush', 12, 'management'),
    (7, 'Ankita', 12, 'science'),
    (8, 'Amuda', 11, 'science'),
    (9, 'Lokendra', 12, 'arts_education'),
    (10, 'Birendra', 12, 'arts_education');
