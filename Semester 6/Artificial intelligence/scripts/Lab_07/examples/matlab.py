import matplotlib.pyplot as plt
import numpy as np

x = np.linspace(0, 10, 1000)
plt.plot(x, np.sin(x), color="red", label="Sine Curve")
plt.scatter(x[0:20], np.sin(x[0:20]), color="blue", label="Sample Points")
plt.xlabel("x")
plt.ylabel("y")
plt.title("Sine Function: Continuous and Discrete Plot")
plt.legend()
plt.show()