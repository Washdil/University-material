<!-- Slide number: 1 -->
# User Authentication and Authorization in Database

<!-- Slide number: 2 -->
# What is Authentication?
Authentication verifies the identity of a user.

Examples:
- Username & Password
- OTP Verification
- Biometric Login

<!-- Slide number: 3 -->
# What is Authorization?
Authorization determines what an authenticated user is allowed to do.

Examples:
- Read data
- Insert records
- Delete tables

<!-- Slide number: 4 -->
# Authentication vs Authorization
Authentication = Who are you?
Authorization = What can you do?

Authentication happens first, then authorization.

<!-- Slide number: 5 -->
# Database Authentication Methods
- Password-based authentication
- Multi-factor authentication (MFA)
- Token-based authentication
- LDAP / Active Directory

<!-- Slide number: 6 -->
# Authorization Techniques
- Role-Based Access Control (RBAC)
- Privilege-based access
- Least privilege principle
- Access Control Lists (ACLs)

<!-- Slide number: 7 -->
# Scenario 1: Student Portal
Scenario:
A student logs into a university portal.

Authentication:
- Student enters username/password.

Authorization:
- Student can only view their own grades.

<!-- Slide number: 8 -->
# Scenario 2: Bank Database
Scenario:
A bank employee logs into the banking system.

Authorization:
- Teller can view accounts.
- Manager can approve loans.
- Admin can manage users.

<!-- Slide number: 9 -->
# Scenario 3: Hospital System
Scenario:
Doctors and nurses use the same database.

Authorization:
- Doctors can update prescriptions.
- Nurses can only view patient records.

<!-- Slide number: 10 -->
# SQL Example: Create User
CREATE USER student IDENTIFIED BY 'password123';

<!-- Slide number: 11 -->
# SQL Example: Grant Privileges
GRANT SELECT, INSERT ON StudentDB.* TO student;

<!-- Slide number: 12 -->
# SQL Example: Revoke Privileges
REVOKE INSERT ON StudentDB.* FROM student;