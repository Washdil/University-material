Digital Logic Design
Number Systems
National University of Modern Languages
Faculty of Engineering & Computing
Course Instructor: Dr. Sheraz Alam Khan
sheraz.alam@gmail.com
1

Lecture Outline
• Number Systems in general
• Base interconversion
• Binary Arithmetic
• Complements
• Subtractions using Complements
2

Number Systems
• What do you mean by number system?
• A number system is defined by its BASE!
✓Decimal ----Base 10
✓Binary------Base 2
✓Octal-------Base 8
✓Hexadecimal-------Base 16
• Number of Digits
✓Number of digits in a number system is equal to its BASE
✓BASE itself is not included
• Weights
7392=
MSB LSB
3

4
10

Base Interconversion
𝑛
• Let us represent a number in any number system by : (𝑁)
𝑟
✓Where N = number , r = base and n = number of digits
6
✓For Example: (7392.56)
10
• Any base to Decimal (Base 10): Procedure of Weights
• Decimal to any other base: Long division
5

Any base to Decimal (Base 10):  Procedure of Weights
1.
2.
4 3 2 1 0   -1 -2
3.   (11010.11)
|     |     |     | ∗ 𝟐𝟒 | ∗ 𝟐𝟑 | ∗ 𝟐𝟐     | ∗ 𝟐𝟏) + | ∗ 𝟐𝟎 | ∗ 𝟐−𝟏 | ∗ 𝟐−𝟐 |     |
| --- | --- | --- | ---- | ---- | -------- | ------- | ---- | ----- | ----- | --- |
|     |     | =   | 𝟏  + | 𝟏  + | 𝟎  + (𝟏  |         | 𝟎    | + 𝟏   | + 𝟏   |     |
𝟐
𝟏 𝟏
|     |     | =    16 + 8 + 0 + 2 + 0 + |     |     |  +    |     |     |     |     |     |
| --- | --- | ------------------------- | --- | --- | ----- | --- | --- | --- | --- | --- |

𝟐 𝟒
|     |     |                       |     |     |     |     |     |     |     |     |
| --- | --- | --------------------- | --- | --- | --- | --- | --- | --- | --- | --- |
|     |     | =    26 +0.5+0.25     |     |     |     |     |     |     |     |     |
|     |     | = (26.75)             |     |     |     |     |     |     |     |     |

10
4.
6

Decimal to any other base: Long division
7

8

Binary to Octal or Hexa-decimal
9

Hexa-decimal / Octal to Binary
10

Binary Arithmetic
100
Division
111 Remainder
Addition Subtraction
Multiplication 11

Complements
• Complements are used in digital computers for simplifying the subtraction
operation and for logical manipulations.
• There are two types of complements for each base-r system:
1. Radix = The r’s complement : rn - N
2. Diminished Radix = The (r – 1)’s complement: rn – N - 1
When the value of the base is substituted, the two types receive the names 2’s
and l’s complement for binary numbers, or 10’s and 9’s complement for
decimal numbers.
12

13

14

15

Subtraction with r’s Complements
• The subtraction of two positive numbers (M — N), both of base r, may be
done as follows:
• Before solving, make sure that number of digits of M and N should be same
1.Take r's complement of 'N'.
n
2.Then add that complement to M: M + (r - N)
3. (i) If M >= N then
Resultant will be answer.
(Discard the end carry, if any)
(ii) If M < N then
Take r's complement of resultant and write '-' sign to left.
16

17

18

19

20

Subtraction with (r-1)’s Complements
21

22

23

Questions are guaranteed in
Life…………….Answers are not!
24