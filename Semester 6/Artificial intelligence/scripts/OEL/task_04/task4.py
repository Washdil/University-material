import numpy as np
from sklearn.model_selection import train_test_split
from sklearn.neighbors import KNeighborsRegressor

X = np.array([
    [800],
    [1000],
    [1200],
    [1500],
    [1800],
    [2000],
    [2200],
    [2500]
])

y = np.array([
    120000,
    150000,
    180000,
    220000,
    270000,
    300000,
    330000,
    380000
])

X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=0.25, random_state=42
)

knn3 = KNeighborsRegressor(n_neighbors=3)
knn3.fit(X_train, y_train)
prediction3 = knn3.predict([[1600]])
print("Prediction with K=3:", prediction3[0])
knn5 = KNeighborsRegressor(n_neighbors=5)
knn5.fit(X_train, y_train)
prediction5 = knn5.predict([[1600]])
print("Prediction with K=5:", prediction5[0])