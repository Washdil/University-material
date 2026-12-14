def light_reflex_agent(light_status, room_brightness, last_state=None):
    if room_brightness == "Dark" and light_status == "OFF":
        action = "Switch ON"
    elif room_brightness == "Bright" and light_status == "ON":
        action = "Switch OFF"
    else:
        action = "Do Nothing"
    new_last_status = light_status
    return action, new_last_status



test_cases = [
    ("Dark", "OFF"),
    ("Dark", "ON"),
    ("Bright", "ON"),
    ("Bright", "OFF")
]

print("=" * 60)
print("       Model-Based Light Control Agent")
print("=" * 60)

print(f"{'Room status ':<15} {'Light status':<15} {'Action'}")
print("-" * 60)

for brightness, light in test_cases:
    action , _ = light_reflex_agent(light, brightness)
    print(f"{brightness:<} {light:<15} {action}")

print("=" * 60)


print("\n[Simulaion] Running agent over the time... \n ")
for t, (brightness, light) in enumerate(test_cases):
    action, memory = light_reflex_agent(light, brightness)

    print(
        f"t={t}: Brightness={brightness:<7}, "
        f"light= {light:<3} -> Action {action:<10} | Memory {light}"
    )