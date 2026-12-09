"""
Beginner ML project: predict house prices.
Install first:  pip install scikit-learn pandas matplotlib
"""
import pandas as pd
import matplotlib.pyplot as plt
from sklearn.datasets import fetch_california_housing
from sklearn.model_selection import train_test_split
from sklearn.linear_model import LinearRegression
from sklearn.ensemble import RandomForestRegressor
from sklearn.metrics import mean_absolute_error, r2_score

# 1. Load data (features like income, house age, rooms -> target: price)
data = fetch_california_housing(as_frame=True)
X, y = data.data, data.target          # y is price in units of $100,000
print(X.head())

# 2. Split into training and testing sets
X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=0.2, random_state=42
)

# 3. Train two models and compare
models = {
    "Linear Regression": LinearRegression(),
    "Random Forest": RandomForestRegressor(n_estimators=100, random_state=42),
}

for name, model in models.items():
    model.fit(X_train, y_train)
    pred = model.predict(X_test)
    print(f"\n{name}")
    print("  MAE:", round(mean_absolute_error(y_test, pred), 3))
    print("  R2 :", round(r2_score(y_test, pred), 3))

# 4. Which features matter most?
rf = models["Random Forest"]
importance = pd.Series(rf.feature_importances_, index=X.columns).sort_values()
importance.plot(kind="barh", title="Feature importance")
plt.tight_layout()
plt.show()

# 5. Predict for one new house (first test row as an example)
sample = X_test.iloc[[0]]
print("\nPredicted price: $", round(rf.predict(sample)[0] * 100000))
print("Actual price:    $", round(y_test.iloc[0] * 100000))