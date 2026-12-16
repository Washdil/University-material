import random
import matplotlib.pyplot as plt

class GoalBasedThermostatAgent:
    def __init__(self, target_temp=22, min_temp=20, max_temp=24):
        self.current_temp = None
        self.target_temp = target_temp
        self.min_temp = min_temp
        self.max_temp = max_temp
        self.last_action = "Maintain"

    def act(self, temperature):
        self.current_temp = temperature

        if self.current_temp < self.min_temp:
            self.last_action = "Heat"
        elif self.current_temp > self.max_temp:
            self.last_action = "Cool"
        else:
            self.last_action = "Maintain"

        return self.last_action


agent = GoalBasedThermostatAgent(
    target_temp=22,
    min_temp=20,
    max_temp=24
)

temperatures = [round(random.uniform(18, 28), 2) for _ in range(10)]
actions = []

print("GOAL-BASED THERMOSTAT AGENT")
print("=" * 45)
print(f"Target temperature: {agent.target_temp}°C")
print(f"Comfortable range: {agent.min_temp}°C to {agent.max_temp}°C")
print("-" * 45)

for step, temperature in enumerate(temperatures, start=1):
    action = agent.act(temperature)
    actions.append(action)

    print(
        f"Step {step:2}: Temperature = {temperature:5.2f}°C | "
        f"Action = {action:<8} | Last action = {agent.last_action}"
    )

steps = list(range(1, 11))

plt.figure(figsize=(10, 6))
plt.plot(steps, temperatures, marker="o", label="Room temperature")
plt.axhline(agent.min_temp, linestyle="--", label="Minimum comfortable temperature")
plt.axhline(agent.target_temp, linestyle="-.", label="Target temperature")
plt.axhline(agent.max_temp, linestyle="--", label="Maximum comfortable temperature")

for step, temperature, action in zip(steps, temperatures, actions):
    plt.annotate(
        action,
        (step, temperature),
        textcoords="offset points",
        xytext=(0, 10),
        ha="center"
    )

plt.title("Goal-Based Thermostat: Temperature vs. Step")
plt.xlabel("Step")
plt.ylabel("Temperature (°C)")
plt.xticks(steps)
plt.grid(True)
plt.legend()
plt.tight_layout()
plt.show()
