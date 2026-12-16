
def light_agent(brightness, light_status, state):
    state["room_brightness"] = brightness
    state["light_status"] = light_status

    if brightness == "Dark" and light_status == "OFF":
        action = "Switch ON"
        light_status = "ON"

    elif brightness == "Bright" and light_status == "ON":
        action = "Switch OFF"
        light_status = "OFF"

    else:
        action = "Do Nothing"

    state["light_status"] = light_status
    state["last_action"] = action
    state["steps"] += 1

    print(f"Brightness: {brightness}")
    print(f"Action: {action}")
    print(f"Internal State: {state}")
    print("-" * 50)

    return state


state = {
    "room_brightness": "Dark",
    "light_status": "ON",
    "last_action": None,
    "steps": 0
}

test_scenarios = [
    ("Dark", "OFF"),
    ("Bright", "ON"),
    ("Dark", "ON")
]

print("SMART ROOM LIGHT AGENT")
print("=" * 50)

for brightness, light in test_scenarios:
    state = light_agent(brightness, light, state)