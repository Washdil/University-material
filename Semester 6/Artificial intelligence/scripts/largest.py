def largest(number):
    largest = number[0]

    for num in number:
        if num > largest:
            largest = num

    return largest


numbers = []

for i in range(10):
    num = int(input("Enter a number: "))
    numbers.append(num)

print("the largest number is : ", largest(numbers))