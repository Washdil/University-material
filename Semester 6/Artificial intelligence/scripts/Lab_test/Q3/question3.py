import pandas as pd
import matplotlib.pyplot as plt
from sklearn.model_selection import train_test_split
from sklearn.linear_model import LinearRegression
from sklearn.neighbors import KNeighborsRegressor
from sklearn.metrics import mean_absolute_error


df2 = pd.read_csv('./archive/insurance.csv')   

X = df2[['age', 'bmi', 'children']]
y = df2['charges']                    


X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=0.2, random_state=42)

results = {}

lr = LinearRegression()
lr.fit(X_train, y_train)
pred_lr = lr.predict(X_test)
results['LinearRegression'] = mean_absolute_error(y_test, pred_lr)

knn_predictions = {}
for k in [3, 5, 9]:
    knn_r = KNeighborsRegressor(n_neighbors=k)
    knn_r.fit(X_train, y_train)
    pred_knn = knn_r.predict(X_test)
    knn_predictions[k] = pred_knn
    results[f'KNN_k={k}'] = mean_absolute_error(y_test, pred_knn)


results_table = pd.DataFrame(results.items(), columns=['Model', 'MeanAbsoluteError'])
print(results_table)

best_model_name = results_table.loc[results_table['MeanAbsoluteError'].idxmin(), 'Model']

if best_model_name == 'LinearRegression':
    best_pred = pred_lr
else:
    best_k = int(best_model_name.split('=')[1])
    best_pred = knn_predictions[best_k]

plt.scatter(y_test, best_pred)
plt.plot([y_test.min(), y_test.max()], [y_test.min(), y_test.max()], 'r--')
plt.xlabel("Actual")
plt.ylabel("Predicted")
plt.title(f"Actual vs Predicted ({best_model_name})")
plt.show()