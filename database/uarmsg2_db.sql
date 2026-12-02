
-- Create database
CREATE DATABASE IF NOT EXISTS uarms_db;

USE uarms_db;

-- Persons table
CREATE TABLE IF NOT EXISTS persons (
    personID INT AUTO_INCREMENT PRIMARY KEY,
    fullName VARCHAR(150) NOT NULL,
    email VARCHAR(150) NOT NULL UNIQUE,
    phoneNo VARCHAR(20),
    address VARCHAR(255),
    dateOfBirth DATE
);

-- Departments table
CREATE TABLE IF NOT EXISTS departments (
    departmentID INT AUTO_INCREMENT PRIMARY KEY,
    departmentName VARCHAR(100) NOT NULL,
    departmentCode VARCHAR(20) NOT NULL UNIQUE,
    description VARCHAR(255),
    officeLocation VARCHAR(100)
);

-- Programmes table
CREATE TABLE IF NOT EXISTS programmes (
    programmeID INT AUTO_INCREMENT PRIMARY KEY,
    programmeName VARCHAR(150) NOT NULL,
    programmeCode VARCHAR(20) NOT NULL UNIQUE,
    degreeType VARCHAR(50),
    duration INT,
    departmentID INT NOT NULL,

    CONSTRAINT fkProgrammeDepartment
        FOREIGN KEY (departmentID)
        REFERENCES departments(departmentID)
        ON DELETE RESTRICT
        ON UPDATE CASCADE
);

-- Students table
CREATE TABLE IF NOT EXISTS students (
    studentID VARCHAR(20) PRIMARY KEY,
    personID INT NOT NULL UNIQUE,
    programmeID INT,
    admissionYear YEAR NOT NULL,
    academicStatus VARCHAR(30) NOT NULL DEFAULT 'Active',

    CONSTRAINT fkStudentPerson
        FOREIGN KEY (personID)
        REFERENCES persons(personID)
        ON DELETE RESTRICT
        ON UPDATE CASCADE,

    CONSTRAINT fkStudentProgramme
        FOREIGN KEY (programmeID)
        REFERENCES programmes(programmeID)
        ON DELETE RESTRICT
        ON UPDATE CASCADE
);

-- Faculty table
CREATE TABLE IF NOT EXISTS faculty (
    facultyID VARCHAR(20) PRIMARY KEY,
    personID INT NOT NULL UNIQUE,
    departmentID INT NOT NULL,

    CONSTRAINT fkFacultyPerson
        FOREIGN KEY (personID)
        REFERENCES persons(personID)
        ON DELETE RESTRICT
        ON UPDATE CASCADE,

    CONSTRAINT fkFacultyDepartment
        FOREIGN KEY (departmentID)
        REFERENCES departments(departmentID)
        ON DELETE RESTRICT
        ON UPDATE CASCADE
);

-- Admin staff table
CREATE TABLE IF NOT EXISTS adminStaff (
    adminID VARCHAR(20) PRIMARY KEY,
    personID INT NOT NULL UNIQUE,
    username VARCHAR(50) NOT NULL UNIQUE,
    passwordHash VARCHAR(255) NOT NULL,
    role VARCHAR(50) NOT NULL,

    CONSTRAINT fkAdminPerson
        FOREIGN KEY (personID)
        REFERENCES persons(personID)
        ON DELETE RESTRICT
        ON UPDATE CASCADE
);

-- Courses table
CREATE TABLE IF NOT EXISTS courses (
    courseCode VARCHAR(20) PRIMARY KEY,
    courseName VARCHAR(150) NOT NULL,
    credits DECIMAL(4,1) NOT NULL,
    departmentID INT NOT NULL,

    CONSTRAINT fkCourseDepartment
        FOREIGN KEY (departmentID)
        REFERENCES departments(departmentID)
        ON DELETE RESTRICT
        ON UPDATE CASCADE
);

-- Course registrations table
CREATE TABLE IF NOT EXISTS courseRegistrations (
    registrationID INT AUTO_INCREMENT PRIMARY KEY,
    studentID VARCHAR(20) NOT NULL,
    courseCode VARCHAR(20) NOT NULL,
    semester VARCHAR(20) NOT NULL,
    academicYear YEAR NOT NULL,
    registrationDate DATE NOT NULL,
    registrationStatus VARCHAR(30) DEFAULT 'Registered',

    CONSTRAINT fkRegistrationStudent
        FOREIGN KEY (studentID)
        REFERENCES students(studentID)
        ON DELETE RESTRICT
        ON UPDATE CASCADE,

    CONSTRAINT fkRegistrationCourse
        FOREIGN KEY (courseCode)
        REFERENCES courses(courseCode)
        ON DELETE RESTRICT
        ON UPDATE CASCADE,

    CONSTRAINT uqStudentCourseSemester
        UNIQUE (studentID, courseCode, semester, academicYear)
);

-- Grades table
CREATE TABLE IF NOT EXISTS grades (
    gradeID INT AUTO_INCREMENT PRIMARY KEY,
    registrationID INT NOT NULL UNIQUE,
    score DECIMAL(5,2),
    letterGrade VARCHAR(5),
    gradePoints DECIMAL(4,2),

    CONSTRAINT fkGradeRegistration
        FOREIGN KEY (registrationID)
        REFERENCES courseRegistrations(registrationID)
        ON DELETE RESTRICT
        ON UPDATE CASCADE
);

-- Fees table
CREATE TABLE IF NOT EXISTS fees (
    feeID INT AUTO_INCREMENT PRIMARY KEY,
    studentID VARCHAR(20) NOT NULL,
    feeType VARCHAR(50) NOT NULL,
    totalFees DECIMAL(12,2) NOT NULL,
    amountPaid DECIMAL(12,2) DEFAULT 0.00,
    paymentStatus VARCHAR(30) NOT NULL DEFAULT 'Unpaid',
    paymentDate DATE,
    dueDate DATE,

    CONSTRAINT fkFeeStudent
        FOREIGN KEY (studentID)
        REFERENCES students(studentID)
        ON DELETE RESTRICT
        ON UPDATE CASCADE
);

-- Indexes
CREATE INDEX idxStudentProgramme
ON students(programmeID);

CREATE INDEX idxRegistrationStudent
ON courseRegistrations(studentID);

CREATE INDEX idxRegistrationCourse
ON courseRegistrations(courseCode);

CREATE INDEX idxFeeStudent
ON fees(studentID);

-- Display tables
SHOW TABLES;
