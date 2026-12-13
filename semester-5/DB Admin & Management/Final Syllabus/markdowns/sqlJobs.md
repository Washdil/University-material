SQL JOBS

Job in SQL

• "job" refer to scheduled task or operation that the database server
performs automatically at specified times or intervals. Jobs are
often managed by database scheduling tools and are used for
routine maintenance, data processing, backups, and other
automated tasks.

• Here are some common  types of SQL jobs:

Types of jobs

1. Data Backups
Schedule regular backups of the database to prevent data loss.
Example: A nightly backup job that copies all critical data to a safe
storage location.
2. Data Maintenance and Cleanup
Perform maintenance tasks such as removing old data, archiving
inactive records, or deleting duplicates.
Example: A job that runs weekly to delete records older than a
certain date to keep the database size manageable.

Types of jobs (…)

3. Data Import and Export
Transfer data to or from external systems.
Example: Importing daily sales records from a CSV file or exporting
updated inventory data to another system.
4. Monitoring and Alerts
Monitor the database for performance issues, errors, or low disk
space and alert administrators.
Example: A job that checks disk space every hour and sends an
alert if usage exceeds a certain threshold.

5. User and Permission Management
Manage users and permissions, such as deactivating accounts
after a certain period of inactivity.
Example: A quarterly job that reviews user accounts and disables
accounts that haven’t been accessed in 90 days.

Managing SQL Jobs

SQL Server, Oracle, MySQL, and other RDBMSs each have tools for
creating and managing jobs. For example:
SQL Server: SQL Server Agent handles jobs, with options for
scheduling and error handling.
Oracle: Oracle Scheduler (DBMS_SCHEDULER) is used for job
scheduling.

SQL Triggers and Triggers Monitoring

Triggers in SQL
• In SQL, triggers are special procedures (SQL Codes)
that automatically execute in response to certain
events on a Particular table.

• They are primarily used to enforce business rules, ensure

data consistency, and automate responses to data
modifications like INSERT, UPDATE, and DELETE actions.

Types of Events
• DML Events (INSERT, UPDATE, DELETE)
• DDL Events (CREATE, ALTER, DROP)

• DML Triggers: The triggers that execute on DML events

are called DML Triggers

• DDL Triggers: The triggers that execute on DDL events

are called DDL Triggers

INSERT Trigger Example

• Scenario:
If a new row is inserted in a table Employee, we want to audit or
keep track, which ID was entered and who is the person entering it.
For this purpose, whenever a new data is inserted in Employee
table,  Employee_audit_insert table keeps track of the
new data entered and the person who entered it.

Example: Trigger for INSERT Event

• Create a table Employee with following Schema.

CREATE TABLE Employee (

ID INT PRIMARY KEY,

FirstName VARCHAR(50) NOT NULL,

LastName VARCHAR(50) NOT NULL,

);

• Insert 3 rows into table Employee

• INSERT INTO Employee (ID, FirstName, LastName)

• VALUES

•

•

•

(1, 'Alice', 'Johnson' ),

(2, 'Bob', 'Smith'),

(3, 'Charlie', 'Brown'

Create audit table for INSERT Event

• We want to see When an insert event occurs and based on this event, trigger is
executed, what are the changes done in the table like ID Column value to be
inserted in the table and name of the employee (in Inserted_by column) who
inserted the data. For this create an Employee_Audit_Insert Table to track or
monitor the changes.

Create table Employee_audit_insert
(
ID INT,
Inserted_BY Varchar(100)
);

CREATE TRIGGER TRG_Delete
On Employee
For Delete
AS
BEGIN

declare @ID int;
SELECT @ID= ID from deleted --inserted is a

virtual table and has same structure as real
table

insert into Employee_details_audit_delete

(ID,deleted_by)

Values (@ID, ORIGINAL_LOGIN())

PRINT 'Insert Trigger Executed'

END

Insert any new row into Employee Table

• When we insert a new row in table, trigger for insert event should be executed.

• Let’s check it

Class activity

• Insert the whole row entered in employee table to the audit table

along with the person who is logging.

• TRIGGER for DELETE Event

Create audit table for DELETE Event

• We want to see When a delete event occurs and based on this event, trigger is executed,

what are the changes done in the Employee table like ID Column value to be deleted in the
table and name of the employee (in deleted_by column) who deleted the data. For this
create an Employee_Audit_delete Table to track or monitor the changes.

• Create table Employee_audit_delete
• (
• ID INT,
• Deleted_BY Varchar(100)
• );

Trigger for DELETE Event

CREATE TRIGGER TRG_Delete

ON Employee

FOR DELETE

AS

BEGIN

declare @ID int;

SELECT @ID= ID from deleted  --deleted is a virtual table

insert into Employee_audit_delete (ID,deleted_by)

Values (@ID, ORIGINAL_LOGIN())

PRINT ‘Data Deleted in a table'

END

Now try to Delete any row and see if it is deleted or not.
Also check the audit table for delete to see who deleted
the data.

• Now . If you want to make a trigger on DELETE Event that it doesn’t allow user to
delete a record, then first drop the previous DELETE trigger and make new one
as follows:

DROP TRIGGER TRG_Delete;

CREATE TRIGGER TRG_Delete

ON Employee

FOR DELETE

AS

BEGIN

Rollback

PRINT ‘You are not allowed to delete records in table’

END

UPDATE trigger

UPDATE Trigger

CREATE TRIGGER TRG_Update

ON Employee

FOR UPDATE

AS

BEGIN

DECLARE @OldName VARCHAR(100), @NewName VARCHAR(100), @ID INT;

SELECT

@ID = ID,

@OldName = Name

FROM deleted;

SELECT

@NewName = Name

FROM inserted;

INSERT INTO Employee_audit_update (ID, old_name, new_name, updated_by)

VALUES (@ID, @OldName, @NewName, ORIGINAL_LOGIN());

PRINT 'Data Updated in the table';

END

Class Activity

• Imagine you are managing a Library Management System. You
have a table that stores book records. You want to maintain a
separate log tables that keeps track of any changes made to the
book records — whether books are added, updated, or deleted.
Make triggers for these operations.

• For new record added- maintain Booklog_insert table
• For Deleted record, maintain Booklog_Delete table
• For updated record, maintain Booklog_Update table (only BookID

and title)

For this purpose , create a Books table that stores the details of
books like Book ID, Title, and Author.

