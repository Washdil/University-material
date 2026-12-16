import numpy as np

random_array = np.random.rand(10, 4)
print("Original 10x4 Array:\n", random_array)

first_five_rows = random_array[:5, :]
print("\nFirst Five Rows:\n", first_five_rows)
print("\nShape of extracted array:", first_five_rows.shape)