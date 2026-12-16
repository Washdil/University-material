print("1. Soup and salad")
print("2, Pasta with meat sauce")
print("3, Chef's special")


choice = int(input("which number would you like to order ? "))

if choice == 1:
    print("One soup and salad coming up!")
elif choice == 2:
    print("one pasta with meat sauce coming up !")
elif choice == 3:
    print("One Chef's specil coming up!")
else: 
    print("sorry , that's not a valid choice")