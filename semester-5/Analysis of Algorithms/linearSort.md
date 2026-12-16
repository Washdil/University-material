LEC # 01

Analysis of Algorithms

Waris Ali

Course Policies, Schedule, Syllabus

2

• Lectures are electronic and will be available after class.

• The quizzes will be unannounced and normally last for ten

minutes.

• It will be the instructor’s will to choose the number of

quizzes for evaluations purposes.

Assignment work

• All work submitted by a group must be

solely the work of that group

• All work submitted by an individual must

solely be the work of that individual
• This is not to mean that you may not consult with

others, but:

If you receive any help, you must specifically
acknowledge that person in your submitted work

•

If any student or group of students submits work which
is not their own, they will be disciplined according to
the University and Department policies

Grading Criteria

4

Quizzes                                   5-10 %
5-10 %
Assignments
5-10 %
Final Presentation
25 %
Mid Term Exam
50 %
End Semester Exam

Recommended Reading

•

Introduction to Algorithms, (2nd ed. 2007 MIT Press) by
Thomas H. Cormen, Charles E. Leiserson, Ronald L.
Rivest and Clifford Stein.

• Data Structures and Algorithm Analysis in C++, Mark

Allen Weiss.

• Foundation of Algorithms by Richard E. Neaplitan,

Kumarss Naimipour

Data
Structure

+                  = ?
Algorithm

Program

7

Data Structures & Its Need

• A data structures is a way to store and organize data in

order to facilitate access and modifications.

• No single data structure works well for all purposes

• Need to know the strengths and limitations of several of

them.

Organizing Data

 Any organization for a collection of records that can be

searched, processed in any order, or modified.

 The choice of data structure and algorithm can make the
difference between a program running in a few seconds
or many days.

Efficiency

 A solution is said to be efficient if it solves the problem

within its resource constraints.
Space
Time

 The cost of a solution is the amount of resources that the

solution consumes.

Selecting a Data Structure

Select a data structure as follows:
1. Analyze the problem to determine the resource

constraints a solution must meet.

2. Determine the basic operations that must be supported.
Quantify the resource constraints for each operation.

3. Select the data structure that best meets these

requirements.

Algorithm

• Finite sequence of instructions.

• Each instruction having a clear meaning.

• Each instruction requiring finite amount of effort.

• Each instruction requiring finite time to complete.

Algorithm

• Finite sequence of instructions.
• An input should not take the program in an infinite loop

• Each instruction having a clear meaning.
• Very subjective. What is clear to me, may not be clear to you.

• Each instruction requiring finite amount of

effort.

• Very subjective. Finite on a super computer or a 486?

• Each instruction requiring finite time to

complete.

• Very subjective. 1 min, 1 hr, 1 year or a lifetime?

Algorithm Definition

A finite set of statements that guarantees an

optimal solution in finite interval of time

• There can be more than one solution (more than one

algorithm) to solve a given problem.

• An algorithm can be implemented using different
programming languages on different platforms.

Department  of IT, NUML Islamabad, Autumn 2011

Algorithm

• An algorithm must be correct. It should correctly

solve the problem.
• e.g. For sorting, this means even if (1) the input is already

sorted, or (2) it contains repeated elements.

• Once we have a correct algorithm for a problem,

we have to determine the efficiency of that
algorithm.

Good Algorithms?

• Run in less time
• Consume less memory

But computational resources (time complexity) is usually
more important

Department  of IT, NUML Islamabad, Autumn 2011

Algorithmic Performance
There are two aspects of algorithmic

performance:

• Time

• Instructions take time.
• How fast does the algorithm perform?
• What affects its runtime?

• Space

• Data structures take space
• What kind of data structures can be used?
• How does choice of data structure affect the runtime?

We will focus on time:

• How to estimate the time required for an algorithm
• How to reduce the time required

Analysis of Algorithms

• Analysis of Algorithms is the area of computer science
that provides tools to analyze the efficiency of different
methods of solutions.

• How do we compare the time efficiency of two algorithms

that solve the same problem?

Naïve Approach: implement these algorithms in a

programming language (C++), and run them to compare
their time requirements.

Analysis of Algorithms

Comparing the programs (instead of algorithms) has

difficulties.
• How are the algorithms coded?

• Comparing running times means comparing the

implementations.

• We should not compare implementations, because they are

sensitive to programming style that may cloud the issue of which
algorithm is inherently more efficient.
• What computer should we use?

• We should compare the efficiency of the algorithms

independently of a particular computer.
• What data should the program use?

• Any analysis must be independent of specific data.

Analysis of Algorithms

• When we analyze algorithms, we should

employ mathematical techniques that analyze
algorithms independently of specific
implementations, computers, or data.

• To analyze algorithms:

• First, we start to count the number of significant
operations in a particular solution to assess its
efficiency.

• Then, we will express the efficiency of algorithms

using growth functions.

Execution Time of an Algorithm

• Depends upon
Input Size
•
• Nature of Input

• Generally time grows with size of input, so running time of
an algorithm is usually measured as function of input size.

• Running time is measured in terms of number of

steps/primitive operations performed

• Independent from machine, OS

Department  of IT, NUML Islamabad, Autumn 2011

The Execution Time of Algorithms

• Each operation in an algorithm (or a program) has a cost.

 Each operation takes a certain of time.

count = count + 1;  take a certain amount of time, but it is
constant

A sequence of  operations:

count = count + 1;
sum = sum + count;

Cost: c1
Cost: c2

 Total Cost = c1 + c2

The Execution Time of Algorithms (cont.)

Example: Simple If-Statement

if (n < 0)

absval = -n

else

Cost
c1
c2

Times
1
1

absval = n;

c3

1

Total Cost  <=  c1 + max(c2,c3)

The Execution Time of Algorithms (cont.)

Example: Simple Loop

i = 1;
sum = 0;
while (i <= n) {

i = i + 1;
sum = sum + i;

}

Cost
c1
c2
c3
c4
c5

Times
1
1
n+1
n
n

Total Cost  =  c1 + c2 + (n+1)*c3 + n*c4 + n*c5

 The time required for this algorithm is proportional to n

The Execution Time of Algorithms (cont.)

Example: Nested Loop

i=1;
sum = 0;
while (i <= n) {

j=1;
while (j <= n) {

sum = sum + i;
j = j + 1;

}
i = i +1;

}

Cost

Times

c1

1

c2
c3
c4
c5
c6
c7

c8

1
n+1
n
n*(n+1)
n*n
n*n

n

Total Cost  =  c1 + c2 + (n+1)*c3 + n*c4 + n*(n+1)*c5+n*n*c6+n*n*c7+n*c8

 The time required for this algorithm is proportional to n2

Another Method: Running Time of an
Algorithm

• Running time is measured by number of

steps/primitive operations performed
• Steps means elementary operation like

•

,+, *,<, =, A[i] etc

• We will measure number of steps taken in term

of size of input

Simple Example (1)

// Input: int A[N], array of N integers
// Output: Sum of all numbers in array A

int Sum(int A[], int N)
{

int s=0;
for (int i=0; i< N; i++)

s = s + A[i];

return s;

}
How should we analyse this?

Simple Example (2)

// Input: int A[N], array of N integers
// Output: Sum of all numbers in array A

int Sum(int A[], int N){

int s=0;

1

for (int i=0; i< N; i++)
2
5
return s;

s = s + A[i];

3

7

6

}

8

4

1,2,8: Once
3,4,5,6,7: Once per each iteration
of for loop, N iteration

Total: 5N + 3
The complexity function of the
algorithm is : f(N) = 5N +3

Simple Example (3)
Growth of 5n+3

Estimated running time for different values of N:

N = 10
N = 100
N = 1,000
N = 1,000,000

=> 53 steps
=> 503 steps
=> 5003 steps

=> 5,000,003 steps

As N grows, the number of steps grow in linear proportion
to N for this function “Sum”

Algorithm Growth Rates

• We measure an algorithm’s time requirement as a function of the

problem size.
• Problem size depends on the application: e.g. number of elements in a list

for a  sorting algorithm, the number disks for towers of hanoi.

• So, for instance, we say that (if the problem size is n)

• Algorithm A requires 5*n2 time units to solve a problem of size n.
• Algorithm B requires 7*n time units to solve a problem of size n.

• The most important thing to learn is how quickly the algorithm’s time

requirement grows as a function of the problem size.
• Algorithm A requires time proportional to n2.
• Algorithm B requires time proportional to n.

• An algorithm’s proportional time requirement is known as growth

rate.

• We can compare the efficiency of two algorithms by comparing their

growth rates.

Algorithm Growth Rates (cont.)

Time requirements as a function
of the problem size n

Common Growth Rates

Function
c
log N
log2N
N
N log N
N2
N3
2N

Growth Rate Name
Constant
Logarithmic
Log-squared
Linear

Quadratic
Cubic
Exponential

Figure 6.1
Running times for small inputs

Figure 6.2
Running times for moderate inputs

A Comparison of Growth-Rate Functions

A Comparison of Growth-Rate Functions
(cont.)

Growth-Rate Functions

O(1)             Time requirement is constant, and it is independent of the problem’s

size.
O(log2n)
slowly

O(n)

Time requirement for a logarithmic algorithm increases increases

as the problem size increases.
Time requirement for a linear algorithm increases directly with the size
of the problem.

O(n*log2n) Time requirement for a n*log2n algorithm increases more rapidly than

O(n2)

O(n3)

O(2n)

a linear algorithm.
Time requirement for a quadratic algorithm increases rapidly with the
size of the problem.
Time requirement for a cubic algorithm increases more rapidly with the
size of the problem than the time requirement for a quadratic algorithm.
As the size of the problem increases, the time requirement for an
exponential algorithm increases too rapidly to be practical.

Performance Classification

f(n)

1

log n

Constant:  run time is fixed, and does not depend upon n.  Most instructions are executed once, or only a few times,
regardless of the amount of information being processed

Classification

Logarithmic:  when n increases, so does run time, but much slower. Common in programs which solve large problems by
transforming them into smaller problems.

n

Linear:  run time varies directly with n.  Typically, a small amount of processing is done on each element.

n log n

When n doubles, run time slightly more than doubles.  Common in programs which break a problem down into smaller sub-
problems, solves them independently, then combines solutions

n2

n3

2n

Quadratic: when n doubles, runtime increases fourfold.  Practical only for small problems; typically the program processes all
pairs of input (e.g. in a double nested loop).

Cubic: when n doubles, runtime increases eightfold

Exponential: when n doubles, run time squares.  This is often the result of a natural, “brute force” solution.

9/10/2025

37

Growth-Rate Functions
• If an algorithm takes 1 second to run with the problem

size 8, what is the time requirement (approximately) for
that algorithm with the problem size 16?

• If its order is:

O(1)  T(n) = 1 second
O(log2n)  T(n) = (1*log216) / log28 = 4/3 seconds
O(n)  T(n) = (1*16) / 8 = 2 seconds
O(n*log2n)  T(n) = (1*16*log216) / 8*log28 = 8/3
seconds
O(n2)
O(n3)
O(2n)
seconds

 T(n) = (1*162) / 82 = 4 seconds
 T(n) = (1*163) / 83 = 8 seconds
 T(n) = (1*216) / 28 = 28 seconds = 256

Size does matter

What happens if we double the input size N?

2N

5N
40
80

log2N
3
4

N2
N
N log2N
8
24
256
64
64     256  65536
16
32    5      160    160    1024   ~109
64    6      320    384    4096   ~1019
128    7      640    896   16384   ~1038
256    8     1280   2048   65536   ~1076

Properties of Growth-Rate Functions
1. We can ignore low-order terms in an algorithm’s growth-

rate function.
•
• We only use the higher-order term as algorithm’s growth-rate

If an algorithm is O(n3+4n2+3n), it is also O(n3).

function.

2. We can ignore a multiplicative constant in the higher-
order term of an algorithm’s growth-rate function.
•

If an algorithm is O(5n3), it is also O(n3).

3. O(f(n)) + O(g(n)) = O(f(n)+g(n))

• We can combine growth-rate functions.

•

If an algorithm is O(n3) + O(4n), it is also O(n3 +4n2)  So, it is
O(n3).

• Similar rules hold for multiplication.

General Rules for Estimation

• Constant Time Statements
• Loops: The running time of a loop is at most the running

time of the statements inside of that loop times the number
of iterations.

• Nested Loops: Running time of a nested loop containing
a statement in the inner most loop is the running time of
statement multiplied by the product of the sized of all loops.

• Consecutive Statements: Just add the running times of

those consecutive statements.

• If/Else: Never more than the running time of the test plus

the larger of running times of S1 and S2.

• Sum of Series Analysis

Constant Time Statements

• Simplest case: O(1) time statements
• Assignment statements of simple data types

int x = y;

• Arithmetic operations:
x = 5 * y + 4 - z;
• Array referencing:

A[j] = 5;

• Array assignment:
 j, A[j] = 5;

• Most conditional tests:

if (x < 12) ...

Analyzing Loops
• Any loop has two parts:

• How many iterations are performed?
• How many steps per iteration?

int sum = 0,j;
for (j=0; j < N; j++)
sum = sum +j;

• Loop executes N times (0..N-1)
• 4 = O(1) steps per iteration

• Total time is N * O(1) = O(N*1) = O(N)

Analyzing Loops

• What about this for loop?

int sum =0, j;
for (j=0; j < 100; j++)

sum = sum +j;

• Loop executes 100 times
• 4 = O(1) steps per iteration
• Total time is 100 * O(1) = O(100 * 1) = O(100) = O(1)

Analyzing Nested Loops

• Treat just like a single loop and evaluate each level of nesting as

needed:
int j,k;
for (j=0; j<N; j++)

for (k=N; k>0; k--)

sum += k+j;

• Start with outer loop:

• How many iterations?  N
• How much time per iteration? Need to evaluate inner loop

• Inner loop uses O(N) time
• Total time is N * O(N) = O(N*N) = O(N2)

Analyzing Nested Loops

• What if the number of iterations of one loop depends on

the counter of the other?

int j,k;
for (j=0; j < N; j++)

for (k=0; k < j; k++)

sum += k+j;

• Analyze inner and outer loop together:
• Number of iterations of the inner loop is:
•

0 + 1 + 2 + ... + (N-1) = O(N2)

Analyzing Sequence of Statements

• For a sequence of statements, compute their complexity

functions individually and add them up

for (j=0; j < N; j++)

for (k =0; k < j; k++)
sum = sum + j*k;

for (l=0; l < N; l++)
sum = sum -l;

cout<<“Sum=”<<sum;

O(N2
)

O(N)

O(1)

Total cost is O(N2) + O(N) +O(1) = O(N2)

SUM RULE

Sum of Series analysis
• This is a Geometric Series:

1 + 2 + 3 + ... + (N-1) + N

• What is the complexity of this?
• Remember :
n

S i =                   =              = O(N2)

n * (n+1)
2

n2 + n
2

i=1

Analyzing Conditional Statements

What about conditional statements such as

if (condition)
statement1;

else

statement2;

where statement1 runs in O(N) time and statement2 runs in O(N2) time?

We use "worst case" complexity: among all inputs of size N, that is the

maximum running time?

The analysis for the example above is O(N2)

Some Mathematical Facts

• Some mathematical equalities are:

22)1(*...2121nnnnini36)12(*)1(*...413122nnnnnini122...2102101ninniGrowth-Rate Functions – Example1

Cost

Times

i = 1;
sum = 0;
while (i <= n) {
n+1

i = i + 1;

sum = sum + i;

}

c1
c2
c3

c4

c5

1
1

n

n

T(n)   =  c1 + c2 + (n+1)*c3 + n*c4 + n*c5
= (c3+c4+c5)*n + (c1+c2+c3)
= a*n + b

 So, the growth-rate function for this algorithm is  O(n)

Growth-Rate Functions – Example2

i=1;
sum = 0;
while (i <= n) {

j=1;
while (j <= n) {

sum = sum + i;
j = j + 1;

}
i = i +1;

Cost

Times

c1

1

c2
c3
c4
c5
c6
c7

c8

1
n+1
n

n*(n+1)

n*n
n*n

n

}
T(n)

=  c1 + c2 + (n+1)*c3 + n*c4 + n*(n+1)*c5+n*n*c6+n*n*c7+n*c8
= (c5+c6+c7)*n2 + (c3+c4+c5+c8)*n + (c1+c2+c3)
= a*n2 + b*n + c

 So, the growth-rate function for this algorithm is  O(n2)

Asymptotic analysis

• In computer science and applied mathematics, particularly

the analysis of algorithms, asymptotic analysis is a
method of describing limiting behavior.

• The simplest example is when we have a function f(n) and

wish to describe its properties when n becomes very
large.

Asymptotic analysis
• Thus, if f(n) = 5n+3, As N gets large, concentrate on the

highest order term:
• Drop lower order terms such as +3
• Drop the constant coefficient of the highest order term  i.e. N

"f(n)=5n+3 is asymptotically equivalent to n as n → ∞" and
write f(n) ~ n

• This gives us an approximation of the complexity of the

algorithm

• Ignores lots of (machine dependent) details, concentrate

on the bigger picture

Asymptotic analysis

• Asymptotic analysis makes use of the O (Big Oh)

notation.

• Two other notational constructs used by computer

scientists in the analysis of algorithms are
• Θ (Big Theta) notation and
• Ω (Big Omega) notation.

• Big Oh Notation: Upper bound
• Omega Notation: Lower bound
• Theta Notation: Tight bound

•

What to Analyze
• An algorithm can require different times to solve different problems of the

same size.
• Eg. Searching an item in a list of n elements using sequential search.  Cost:

1,2,...,n

• Average-Case Analysis –The average amount of time that an algorithm

require to solve a problem of size n.
• Sometimes, it is difficult to find the average-case behavior of an algorithm.
• We have to look at all possible data organizations of a given size n, and their

distribution probabilities of these organizations.

• Worst-case analysis is more common than average-case analysis.

Worst Case

• Worst case refers to a specific input instance for

some fixed input size n, that causes the algorithm
to take the maximum amount of time (perform
maximum number of steps).
• This gives an upper bound for the time complexity of an algorithm.
• Normally, we try to find worst-case behavior of an algorithm.

• For example, in the case of insertion sort,

whatever the input size n is, the worst case
occurs
• Sequence is reversely sorted.

Best Case

• Best case refers to a specific input instance for some fixed

input size n, that causes the algorithm to take the
minimum amount of time (perform minimum number of
steps).
• The best case behavior of an algorithm is NOT so useful.

• Example

• Think????????

Average Case

• Average of the running times of all possible inputs.
• The average amount of time that an algorithm require to

solve a problem of size n.
• Sometimes, it is difficult to find the average-case behavior of an algorithm.
• We have to look at all possible data organizations of a given size n, and

their distribution probabilities of these organizations.

Worst-case analysis is more common than average-case analysis.

What is Important?

• An array-based list retrieve operation is O(1), a linked-

list-based list retrieve operation is O(n).

• But insert and delete operations are much easier on a

linked-list-based list implementation.
 When selecting the implementation of an Abstract
Data Type (ADT), we have to consider how frequently
particular ADT operations occur in a given application.

• If the problem size is always small, we can probably

ignore the algorithm’s efficiency.
• In this case, we should choose the simplest algorithm.

What is Important? (cont.)

• We have to weigh the trade-offs between an algorithm’s

time requirement and its memory requirements.
• We have to compare algorithms for both style and

efficiency.
• The analysis should focus on gross differences in efficiency and not

reward coding tricks that save small amount of time.

• That is, there is no need for coding tricks if the gain is not too

much.

• Easily understandable program is also important.

• Order-of-magnitude analysis focuses on large problems.

Sequential Search

int sequentialSearch(const int a[], int item, int n){

for (int i = 0; i < n && a[i]!= item; i++);
if (i == n)

return –1;

return i;

}
Unsuccessful Search:  O(n)

Successful Search:

Best-Case: item is in the first location of the array O(1)
Worst-Case: item is in the last location of the array O(n)
Average-Case: The number of key comparisons 1, 2, ..., n

 O(n)

nnnnini2/)(21Binary Search

int binarySearch(int a[], int size, int x) {

int low =0;
int high = size –1;
int mid;

// mid will be the index of
// target when it’s found.

while (low <= high) {

mid = (low + high)/2;
if (a[mid] < x)

low = mid + 1;
else if (a[mid] > x)

high  = mid – 1;

else

return mid;

}
return –1;

}

Binary Search – Analysis

• For an unsuccessful search:

• The number of iterations in the loop is  log2n + 1

 O(log2n)

• For a successful search:

• Best-Case: The number of iterations is 1.
• Worst-Case: The number of iterations is  log2n +1  O(log2n)
The avg. # of iterations < log2n  O(log2n)
• Average-Case:

 O(1)

0  1  2  3  4  5  6  7   an array with size 8
3  2  3  1  3  2  3  4   # of iterations
The average # of iterations = 21/8 < log28

How much better is O(log2n)?

n
16
64
256
1024 (1KB)
16,384
131,072
262,144
524,288
1,048,576 (1MB)
1,073,741,824 (1GB)

10

O(log2n)
4
6
8

14
17
18
19
20
30

End of Lecture

