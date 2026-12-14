import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns
from sklearn.model_selection import train_test_split
from sklearn.preprocessing import StandardScaler
from sklearn.neighbors import KNeighborsClassifier
from sklearn.metrics import accuracy_score, classification_report, confusion_matrix


df = pd.read_csv("./archive/Crop_recommendation.csv"); 

print(df.shape)
print(df.head())
print(df.describe())

df['label'].value_counts().plot(kind='bar')
plt.title("Records per class")
plt.xlabel("Class")
plt.ylabel("Count")
plt.show()

X = df.drop('label', axis=1)
y = df['label']

X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=0.2, random_state=42)


scaler = StandardScaler()
X_train_scaled = scaler.fit_transform(X_train)
X_test_scaled = scaler.transform(X_test)

#knn for different k
k_values = [1, 3, 5, 7, 9, 11]
accuracies = []

for k in k_values:
    model = KNeighborsClassifier(n_neighbors=k)
    model.fit(X_train_scaled, y_train)
    pred = model.predict(X_test_scaled)
    acc = accuracy_score(y_test, pred)
    accuracies.append(acc)
    print(f"k={k}, accuracy={acc:.4f}")

plt.plot(k_values, accuracies, marker='o')
plt.xlabel("k")
plt.ylabel("Accuracy")
plt.title("Accuracy vs k")
plt.show()

best_k = k_values[accuracies.index(max(accuracies))]
print("Best k:", best_k)

#matrix for k 
best_model = KNeighborsClassifier(n_neighbors=best_k)
best_model.fit(X_train_scaled, y_train)
pred = best_model.predict(X_test_scaled)

print(classification_report(y_test, pred))

cm = confusion_matrix(y_test, pred)
sns.heatmap(cm, annot=True, fmt='d')
plt.xlabel("Predicted")
plt.ylabel("Actual")
plt.title("Confusion Matrix")
plt.show()

#with and without scalling
model_unscaled = KNeighborsClassifier(n_neighbors=best_k)
model_unscaled.fit(X_train, y_train)
pred_unscaled = model_unscaled.predict(X_test)

print("Accuracy without scaling:", accuracy_score(y_test, pred_unscaled))
print("Accuracy with scaling:", accuracy_score(y_test, pred))

#new madu up records
new_record = [[90, 40, 40, 25.0, 80.0, 6.5, 200.0]]  
new_scaled = scaler.transform(new_record)
print("Predicted class:", best_model.predict(new_scaled))