import random

numbers = []

for i in range(10):
    numbers.append(random.randint(1, 100))

even_nums = []
odd_nums = []

for number in numbers:
    if number % 2 == 0:
        even_nums.append(number)
    else:
        odd_nums.append(number)


print("Even numbers are ", even_nums)
print("Odd numbers are ", odd_nums)