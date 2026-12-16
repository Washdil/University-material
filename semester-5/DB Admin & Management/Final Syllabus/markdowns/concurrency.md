<!-- Slide number: 1 -->
# Concurrency Control Mechanism

<!-- Slide number: 2 -->
# What is Concurrency Control?
Concurrency control manages simultaneous transaction execution in a database.
It ensures:
Data consistency
Data integrity
Isolation between transactions
Prevents conflicts when multiple users access data together.
Example
Two bank users updating the same account balance at the same time.

<!-- Slide number: 3 -->
# Why Concurrency Control is Needed
Without concurrency control:
Incorrect data may be stored
Transactions may overwrite each other
Database inconsistency can occur
Recovery becomes difficult
Main Goals
Maintain ACID properties
Ensure serializability
Avoid conflicts among transactions

<!-- Slide number: 4 -->
# Dirty Read Problem
A dirty read occurs when:

One transaction reads data
That data was modified by another transaction
The modifying transaction has not yet committed

If the transaction rolls back, the read data becomes invalid.

<!-- Slide number: 5 -->
# Example Scenario
Transaction T1
UPDATE Account SET Balance = 5000;
Transaction T2
SELECT Balance FROM Account;
T2 reads data before T1 commits
If T1 fails, T2 gets wrong data
Effects of Dirty Read
Incorrect reports
Wrong calculations
Data inconsistency
Unreliable database system

<!-- Slide number: 6 -->
# Practice Scenario
A hospital management system uses a database to manage patient billing records. Two transactions, T1 and T2, execute at the same time.
Transaction T1
T1 updates Patient X’s bill by adding $2000 for surgery charges.
The bill changes from $8000 to $10000.
Before T1 is committed, the system detects an error and rolls back the transaction.
Transaction T2
At the same time, T2 reads Patient X’s bill amount.
T2 displays the updated bill of $10000 before T1 is committed.

<!-- Slide number: 7 -->
#
Identify the dirty read problem in this scenario.
A dirty read occurs when Transaction T2 reads the updated bill amount ($10000) before Transaction T1 is committed. Since T1 later rolls back, T2 has read temporary and invalid data.
2. Why is the bill amount read by T2 considered inconsistent?
The amount is inconsistent because the update made by T1 was not permanently saved. After rollback, the bill returns to its original value, so the value read by T2 was incorrect.
3. What will be the correct bill amount after rollback?
After rollback, the correct bill amount will be: $8000 because the surgery charges added by T1 were cancelled.

<!-- Slide number: 8 -->
#
4. Which database isolation level can prevent dirty reads?
The Read Committed isolation level prevents dirty reads because it allows transactions to read only committed data.
5. Why is preventing dirty reads important in hospital management systems?
Preventing dirty reads is important because:
Incorrect bills may be shown to patients
Financial records can become unreliable
Wrong medical payments may occur
System consistency and trust are maintained
Accurate billing information is necessary for hospital operations

<!-- Slide number: 9 -->
# Preventing Dirty Reads
Two-Phase Locking (2PL)
A locking method in DBMS
Prevents transaction conflicts
Ensures data consistency

Acquire Locks → Perform Operations → Release Locks
No new lock after releasing starts

<!-- Slide number: 10 -->
# 2PL Example
Transaction T1
LOCK-X(Account)
UPDATE Account
SET Balance = 5000
WHERE ID = 101;
COMMIT
UNLOCK(Account)

<!-- Slide number: 11 -->
# 2PL Example
Transaction T2
LOCK-S(Account)
SELECT Balance
FROM Account
WHERE ID = 101;
UNLOCK(Account)
Result
T1 gets exclusive lock first
T2 must wait until T1 commits
Dirty read problem is prevented
Data remains consistent

<!-- Slide number: 12 -->
# Advantages of 2PL
Prevents dirty reads
Maintains consistency
Ensures serializability
Widely used method

<!-- Slide number: 13 -->
# Isolation Levels as Dirty Read Problem Solution
Isolation levels define how transactions interact with each other.
1. Read Uncommitted
Lowest isolation level
Transactions can read uncommitted data
Dirty reads may occur
Example
Reading data before another transaction commits.

<!-- Slide number: 14 -->
# Isolation Level
2. Read Committed
Reads only committed data
Prevents dirty reads
Most commonly used level
Example
User sees only saved account balance.

<!-- Slide number: 15 -->
# Isolation Level
3. Repeatable Read
Same data remains unchanged during transaction
Prevents dirty and non-repeatable reads
Improves consistency
Example
Repeated query gives same result.

<!-- Slide number: 16 -->
# Isolation Levels
4. Serializable
Highest isolation level
Transactions execute one by one
Prevents all concurrency problems
Example
Works like serial execution of transaction