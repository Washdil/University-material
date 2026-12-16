city = input("Enter city name ")
celsius = float(input("Enter temperature in Celsius: "))

fahrenheit = (celsius * 9 / 5) + 32

print("weather report for ", city)
print(celsius, "C"," is equal ", fahrenheit, "F")

if celsius >= 30:
    print("It's a hot day")
elif celsius >= 15:
    print("It's a pleasant day")
else:
    print("It's a cold day")
