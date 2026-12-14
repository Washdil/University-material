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