numbers_set = {1, 2, 3, 4, 5, 6, 7, 8}

numbers_tuple = (3, 5, 5, 9, 10, 2, 12, 9)

tuple_set = set(numbers_tuple)

not_in_set = tuple_set - numbers_set

print("Set:", numbers_set)
print("Tuple:", numbers_tuple)
print("Numbers not in set:", not_in_set)