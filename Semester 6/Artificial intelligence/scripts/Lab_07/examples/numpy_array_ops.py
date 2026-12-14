import numpy as np

scores = np.array([[85, 90, 78],
                   [92, 88, 95],
                   [70, 75, 80],
                   [88, 82, 85],
                   [95, 100, 98]])

total_scores = scores.sum(axis=1)
average_scores = scores.mean(axis=1)
highest_per_subject = scores.max(axis=0)
lowest_per_subject = scores.min(axis=0)

print("Total Scores:", total_scores)
print("Average Scores:", average_scores)
print("Highest Score per Subject:", highest_per_subject)
print("Lowest Score per Subject:", lowest_per_subject)


b = np.array([[[1, 2, 3, 5], [2, 3, 4, 4]],
              [[1, 2, 3, 5], [2, 3, 4, 4]]])

print(b.dtype) 
print(b.ndim)    
print(b.shape)   
print(b.size)    

c = np.arange(10, 100, 2)
d = np.arange(20).reshape(4, 5)
print(d[1:3, 2:4])  
                    