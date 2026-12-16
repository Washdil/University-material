Database
Administration
& Management

Identifying and Resolving Performance
(Parallelizing Disk Access using RAID
Technology )

2

Introduction to RAID

What is RAID?

• RAID stands for Redundant Array of Independent/Inexpensive Disks.

• RAID is a technology that is used to increase the performance and/or reliability of data

storage.

• RAID allows multiple storage devices e.g hard disk to be combined together as a logical

•

•

•

•

•

unit

It has large storage

It has fast speed read.

It has high reliability

It uses parity error handling.

In your IT Career, you will more likely come across RAID technology, particularly working
with servers ,so it is important to understand how it works

3

Given RAID supports redundancy , businesses use it to protect their most
important data.

To understand how it works, consider that you have number of different hard
disks

These hard disks are combined together to form one logical storage unit.

4

The data is then broken into blocks and stored on the hard disks

How this data is stored is dependent on which RAID is used, if the RAID supports
redundancy the data will be duplicated, so if a hard disk was to fail, it can be recovered.

Also, given that data is spread out over hard disks, it gives increased performance since
multiple hard disks are working at same time to provide data

5

Levels of RAID

There are multiple versions of RAID referred to as levels.

RAID 0: Striping (no redundancy, highest performance).

RAID 1: Mirroring (complete data redundancy, no performance
improvement for writes).

RAID 2: Bit- Level Striping with parity

RAID 3: Byte Level Striping with parity

RAID 4: Block level Striping with parity

RAID 5: Block Interleaved Distributed Parity

RAID 6: Striping with double parity (higher fault tolerance).

RAID 10 (1+0): Mirroring and striping combined (performance and
redundancy).

6

RAID 0 (Striping)

It is also called Striping as it fragments the data over
multiple drives.

To use RAID 0, at least two storage devices are required.

Regardless of which RAID level, you use, identical
storage devices should be used.

Minimum 2 disks are required for Raid 0.

Big advantage of RAID 0 is that multiple hard disk are
used and therefore there is increase in performance,
however there is no redundancy or fault tolerance. And
among all RAID levels, this is the only one having no
redundancy

7

Example of RAID 0

Let’s consider , we have 4 identical hard disks in one RAID 0 configuration array

8

Consider two files that we have to write to this RAID array.

Both files have been broken down into blocks

9

Let’s say Green file is being copied to the array.

Notice that when is it copied over, each block is copied to different hard disk in
order and there is no space used for redundancy. Which means no space is lost
due to redundancy

Also notice multiple writes can occur at same time.

10

Now consider, blue file is being copied.

You will notice that next two hard disk are used to store blue file

11

Now if you want to read the Green file, All the hard disks will be accessed in
parallel. Since they are independent, so they can be accessed at same time.

In first read operation, 1,2,3,4 data is read from 4 hard disk at one time (in
parallel). In second read operation, next two hard disks are read again at
same time to read data 5 and 6, Total of 2 read operations are required to
read green file .

If this data was on One hard disk, 6 read operations would have happened
in sequential order.

12

Limitation of RAID 0

If one drive is lost, all the data in the array is lost. The data in the failed hard disk is lost.

It can be used for purposes where is the data is lost; it is of no big concern.

Don't use it for Live data where you cannot afford to lose data.

13

RAID 1- Mirroring
It is also called Mirroring

•

• Data are stored twice by writing them to both the data drive

(or set of drives) and a mirror drive (or set of drives)

•

If a drive fails, the controller uses either the data drive or
mirror drive to recover data for RAID 1 array.

• Raid 1 supports redundancy.

• RAID 1 is more reliable than RAID 0.

•

•

It applies redundancy by making the usable space half.

It is costly as compared to RAID 0

14

Raid 1 - Example

For example,

we have two storage devices. If we want to copy two files to the array.

15

First Green file is being copied to the array, the file blocks are duplicated
and both hard disks write the data at the same time.

Since both hard disks are writing the same block of data at same time,
there is no improvement in performance

16

Now when blue file is copied, we see the same results, no performance is
increased as both hard disks need to be updated with the same data.

17

Reading a green File Only

If we want to read a green file, we can read it from any one of the hard
disks.

It will result in speed improvement such as bursting which means
'reading a lot of data very quickly’ because of sequential read.

 If data was attempted to read green file from both hard disks, Read
performance will be decreased.

18

Reading Green and Blue File at same time

In one scenario, Read performance can be increased when accessing data from both
hard disk at same time when we are reading both the blue and green files at same
time. One hard disk could be reading green file and other hard disk blue file.

19

In real life production systems , You won’t even notice an improvement in
performance for RAID 1.

Raid 1 , when it is used, will be for redundancy and not for performance RAID 1
technology.

Having two copies of data means that if one hard disk is lost/failed, you have a copy
of data in second hard disk.

You have replaced the failed hard disk with new one and then copy the data from
existing hard disk to new Hard disk and again you have redundancy.

20

Raid 1 can be implemented using 2 RAID controllers.

21

RAID 1- Mirroring (…)

• RAID 1 has performance improvement for reading operations but not

writing operations.

• Reading performance is increased because reading can be done from
any storage device so this may improve random read access but not
write access.

•

•

It provides with Fault-Tolerance

It is used for critical storage

• Atleast 2 disks are needed for RAID 1 array

22

RAID 2 (Bit Level Striping)

RAID 2 is a RAID level that is rarely used today. It is a striping technology (with
hamming code) that stripes at the bit level instead of block level, and uses
Parity check bits stored as well (error correcting code).

According to Hamming code, formula for finding Parity bits is:

Where p = number of parity bits

           m = number of data bits

Example: for 4 bit data 1101, we need 3 parity bits according to the formula.

23

Write operations are slow because of writing errors code on
disks as well.

If one disk is failed or data is corrupted, we can use ECC (error
correcting code) to recover data.

24

RAID 3 (Byte Level Striping)

RAID 3 is also rarely implemented. It uses Byte-level Striping and
stores parity bits on dedicated disk

25

If one disk is failed or data is corrupted, we can use ECC to recover data.

26

Parity

Parity is Generated by RAID controller

Parity can be:

Even Parity- number of ones should be even

Odd Parity: number of ones should be odd

If disk 2 is failed, we can recover it with Disk 5 (Parity Disk)

27

RAID 4 – Block level Striping

RAID 4 strips block level data and dedicates disk to parity.

If Disk 5 (parity bit disk) fails, we cannot recover data or
correct data.

28

RAID 5 (block interleaved distributed parity)

RAID 5 is the most common and secure RAID level.

It requires atleast 3 drives and on one drive, parity checksum of all block data is
written.

The parity data are not written to a fixed drive, they are spread across all drives.

29

Now if any disk is destroyed, we can recover data from other disk as parity
is divided among all disks.
It is also called block interleaved distributed parity.

30

RAID 6 – Striping with Double Parity

In RAID 5, if one disk is lost, data can be recovered but if 2 disks are failed, we cannot
recover data. It is handled in RAID 6

RAID 6 is like RAID 5 but the parity bits are written to two disks that means it requires 4
disks and can withstand 2 disks failure simultaneously.

Now if 2 disks are failed, we can still recover the data.

31

RAID 10

It is possible to combine advantages and disadvantages of RAID and RAID 1 i.e Striping
and Mirroring in one single system. This is a hybrid configuration.

RAID level 10 has 2 configurations: 0+1 and 1 + 0.

It provides security by mirroring all data on secondary drives while using striping across
each set of drives to speed up data transfers.

32

RAID (1 + 0)

33

If one disk is failed, we can recover data from another disk.

RAID 0 provides Read/write performance RAID 1 provides
reliability , so RAID 10 is a combination of both.

34

