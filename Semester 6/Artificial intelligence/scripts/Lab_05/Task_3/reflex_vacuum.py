def reflex_vacuum_agent(location, status):
    if status == 'Dirty':
        return 'Suck'
    elif location == 'A':
        return 'Right'
    else: 
        return 'Left'


initial_states = [
    ("A", "Clean"),
    ("A", "Dirty"),
    ("B", "Clean"),
    ("B", "Dirty")
]

print("Super Simple Vacuum Agent")
print("=" * 40)

for location, status in initial_states:
    action = reflex_vacuum_agent(location, status)

    print(
        f"Location: {location} |"
        f"Status: {status:<5} |"
        f"Action: {action}"
    )

    