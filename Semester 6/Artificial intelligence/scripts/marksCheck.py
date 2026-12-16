username = input("Enter Username: ")
password = input("enter password: ")


valid_user = (username == 'admin')
valid_pass = (password == 'python123')


if valid_pass and valid_user: 
    print("login successful, welcome " ,username )
else:
    print("login failed , invalid password or username")

marks = int(input("Enter your marks (0 - 100)"))
if marks < 0 and marks > 100:
    print("invalid marks entered")
else:
    print("marks recorded: ", marks)