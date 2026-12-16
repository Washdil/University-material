import pandas as pd
from sklearn.datasets import load_iris
from sklearn.model_selection import train_test_split
from sklearn.preprocessing import StandardScaler
from sklearn.neighbors import KNeighborsClassifier
from sklearn.metrics import classification_report, confusion_matrix

iris = load_iris()

X = pd.DataFrame(iris.data, columns=iris.feature_names)
y = iris.target

print("First 5 Rows:")
print(X.head())

X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=0.20, random_state=42
)

scaler = StandardScaler()

X_train = scaler.fit_transform(X_train)
X_test = scaler.transform(X_test)

knn = KNeighborsClassifier(n_neighbors=3)

knn.fit(X_train, y_train)

y_pred = knn.predict(X_test)

# print("\nClassification Report:")
# print(classification_report(y_test, y_pred, target_names=iris.target_names))

# print("Confusion Matrix:")
# print(confusion_matrix(y_test, y_pred))
# import matplotlib.pyplot as plt
# from sklearn.neighbors import KNeighborsClassifier
# from sklearn.metrics import accuracy_score

# k_values = [1, 3, 5, 7]
# accuracies = []

# for k in k_values:

#     knn = KNeighborsClassifier(n_neighbors=k)

#     knn.fit(X_train, y_train)

#     y_pred = knn.predict(X_test)

#     accuracy = accuracy_score(y_test, y_pred)

#     accuracies.append(accuracy)

#     print("K =", k, "Accuracy =", accuracy)

# plt.plot(k_values, accuracies, marker='o')

# plt.xlabel("Number of Neighbors (K)")
# plt.ylabel("Accuracy")

# plt.title("Accuracy vs K Values")

# plt.xticks(k_values)
# plt.grid()

# plt.show()

from sklearn.neighbors import KNeighborsClassifier
from sklearn.metrics import accuracy_score

results = []

metrics = ['euclidean', 'manhattan']

for metric in metrics:

    knn_scaled = KNeighborsClassifier(
        n_neighbors=3,
        metric=metric
    )

    knn_scaled.fit(X_train, y_train)

    pred_scaled = knn_scaled.predict(X_test)

    acc_scaled = accuracy_score(y_test, pred_scaled)

    results.append([metric, 'Scaled', acc_scaled])

    knn_unscaled = KNeighborsClassifier(
        n_neighbors=3,
        metric=metric
    )

    X_train_original, X_test_original, y_train_original, y_test_original = train_test_split(
        iris.data,
        iris.target,
        test_size=0.20,
        random_state=42
    )

    knn_unscaled.fit(X_train_original, y_train_original)

    pred_unscaled = knn_unscaled.predict(X_test_original)

    acc_unscaled = accuracy_score(
        y_test_original,
        pred_unscaled
    )

    results.append([metric, 'Unscaled', acc_unscaled])

result_df = pd.DataFrame(
    results,
    columns=['Metric', 'Scaling', 'Accuracy']
)

print(result_df)