from collections import deque

def bfs_shortest_path(graph, start, goal):
    if start == goal:
        return [start], 0

    visited = set()
    queue = deque([(start, [start])]) 
    visited.add(start)

    while queue:
        node, path = queue.popleft()

        for neighbor in graph[node]:
            if neighbor not in visited:
                new_path = path + [neighbor]
                if neighbor == goal:
                    return new_path, len(new_path) - 1
                visited.add(neighbor)
                queue.append((neighbor, new_path))

    return None, -1

graph = {
    'A': ['B', 'C'],
    'B': ['D', 'E'],
    'C': ['F'],
    'D': [],
    'E': ['F'],
    'F': []
}

path, distance = bfs_shortest_path(graph, 'A', 'F')
print(f"Shortest path from A to F: {path}")
print(f"Distance: {distance}")