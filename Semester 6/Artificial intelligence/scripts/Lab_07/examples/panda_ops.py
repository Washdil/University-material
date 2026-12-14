import pandas as pd

data = {
    'Name': ['Ali', 'Sara', 'Hassan', 'Ayesha', 'Omar'],
    'Math': [85, 90, 78, 92, 88],
    'English': [80, 85, 88, 90, 86],
    'Science': [90, 92, 85, 95, 89]
}

df = pd.DataFrame(data)
df['Total'] = df['Math'] + df['English'] + df['Science']
df['Average'] = df['Total'] / 3

top_student = df.loc[df['Average'].idxmax()]
print("Top Student:\n", top_student)