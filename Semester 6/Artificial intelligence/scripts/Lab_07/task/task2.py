import pandas as pd
import numpy as np

exam_data = {
    'name': ['Anastasia', 'Dima', 'Katherine', 'James', 'Emily', 
             'Michael', 'Matthew', 'Laura', 'Kevin', 'Jonas'],
    'score': [12.5, 9.0, 16.5, np.nan, 9.0, 20.0, 14.5, np.nan, 8.0, 19.0],
    'attempts': [1, 3, 2, 3, 2, 3, 1, 1, 2, 1],
    'qualify': ['yes', 'no', 'yes', 'no', 'no', 'yes', 'yes', 'no', 'no', 'yes']
}

df = pd.DataFrame(exam_data)

selected_rows = df[df['attempts'] > 2]
print("Rows where attempts > 2:\n", selected_rows)


average_score = df['score'].mean()
print("Average score (ignoring NaN):", average_score)

average_numpy = np.nanmean(df['score'])
print("Average score (NumPy nanmean):", average_numpy)

valid_scores = df['score'].dropna()
manual_avg = valid_scores.sum() / len(valid_scores)
print("Manual verification:", manual_avg)