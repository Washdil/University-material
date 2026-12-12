CREATE DATABASE library_management;
USE library_management;

CREATE TABLE person (
    person_id INT PRIMARY KEY AUTO_INCREMENT,
    name VARCHAR(100) NOT NULL,
    phone VARCHAR(20),
    address VARCHAR(200)
);

CREATE TABLE member (
    member_id INT PRIMARY KEY,
    membership_date DATE,
    FOREIGN KEY (member_id) REFERENCES person(person_id)
);

CREATE TABLE librarian (
    librarian_id INT PRIMARY KEY,
    hire_date DATE,
    FOREIGN KEY (librarian_id) REFERENCES person(person_id)
);


CREATE TABLE author (
    author_id INT PRIMARY KEY AUTO_INCREMENT,
    author_name VARCHAR(100) NOT NULL
);

CREATE TABLE book (
    book_id INT PRIMARY KEY AUTO_INCREMENT,
    title VARCHAR(150) NOT NULL,
    category VARCHAR(100),
    author_id INT,
    total_copies INT,
    FOREIGN KEY (author_id) REFERENCES author(author_id)
);


CREATE TABLE book_issue (
    issue_id INT PRIMARY KEY AUTO_INCREMENT,
    book_id INT,
    member_id INT,
    librarian_id INT,
    issue_date DATE,
    return_date DATE,
    status VARCHAR(50),
    FOREIGN KEY (book_id) REFERENCES book(book_id),
    FOREIGN KEY (member_id) REFERENCES member(member_id),
    FOREIGN KEY (librarian_id) REFERENCES librarian(librarian_id)
);

CREATE TABLE fine (
    fine_id INT PRIMARY KEY AUTO_INCREMENT,
    issue_id INT,
    amount DECIMAL(10,2),
    FOREIGN KEY (issue_id) REFERENCES book_issue(issue_id)
);


INSERT INTO person (name, phone, address) VALUES
('Ali Raza','0311-1111111','Lahore'),
('Fatima Noor','0312-2222222','Karachi'),
('Usman Tariq','0313-3333333','Islamabad'),
('Amina Khan','0314-4444444','Multan'),
('Bilal Ahmed','0315-5555555','Quetta'),
('Sara Librarian','0300-0000001','Library Staff Room'),
('Hamza Librarian','0300-0000002','Library Office');

INSERT INTO member (member_id, membership_date) VALUES
(1,'2024-01-01'),
(2,'2024-02-01'),
(3,'2024-03-01'),
(4,'2024-04-01'),
(5,'2024-05-01');

INSERT INTO librarian (librarian_id, hire_date) VALUES
(6,'2023-01-01'),
(7,'2023-06-01');

INSERT INTO author (author_name) VALUES
('George Orwell'),
('J.K. Rowling'),
('Jane Austen');

INSERT INTO book (title, category, author_id, total_copies) VALUES
('1984','Fiction',1,5),
('Animal Farm','Fiction',1,4),
('Harry Potter','Fantasy',2,10),
('Pride and Prejudice','Classic',3,6);

INSERT INTO book_issue (book_id, member_id, librarian_id, issue_date, return_date, status) VALUES
(1,1,6,'2025-01-01','2025-01-10','Returned'),
(2,2,6,'2025-01-05',NULL,'Issued'),
(3,3,7,'2025-01-07',NULL,'Issued'),
(4,4,7,'2025-01-08','2025-01-18','Returned');

INSERT INTO fine (issue_id, amount) VALUES
(1,0),
(2,100),
(4,0);

SELECT p.name, b.title, i.issue_date
FROM book_issue i
INNER JOIN member m ON i.member_id = m.member_id
INNER JOIN person p ON m.member_id = p.person_id
INNER JOIN book b ON i.book_id = b.book_id;


SELECT p.name, i.issue_id
FROM member m
LEFT JOIN book_issue i ON m.member_id = i.member_id
LEFT JOIN person p ON m.member_id = p.person_id;

SELECT p.name, i.issue_id
FROM member m
RIGHT JOIN book_issue i ON m.member_id = i.member_id
LEFT JOIN person p ON i.member_id = p.person_id;

SELECT p.name, i.issue_id
FROM member m
LEFT JOIN book_issue i ON m.member_id = i.member_id
LEFT JOIN person p ON m.member_id = p.person_id
UNION
SELECT p.name, i.issue_id
FROM member m
RIGHT JOIN book_issue i ON m.member_id = i.member_id
LEFT JOIN person p ON i.member_id = p.person_id;

SELECT b1.title AS Book1, b2.title AS Book2
FROM book b1
JOIN book b2 ON b1.author_id = b2.author_id
WHERE b1.book_id <> b2.book_id;

SELECT COUNT(*) AS total_members FROM member;

SELECT a.author_name, COUNT(b.book_id) AS total_books
FROM author a
JOIN book b ON a.author_id = b.author_id
GROUP BY a.author_name;

SELECT name
FROM person
WHERE person_id IN (
    SELECT member_id
    FROM book_issue
    WHERE status = 'Issued'
);

















