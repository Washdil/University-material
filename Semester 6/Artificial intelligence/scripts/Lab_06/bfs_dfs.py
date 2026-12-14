from collections import deque

def bfs(graph, start):
    queue = deque([start])
    visited = {start}
    traversal = []

    while queue:
        current = queue.popleft()
        traversal.append(current)

        for  neighbor in graph[current]:
            if neighbor not in visited:
                visited.add(neighbor)
                queue.append(neighbor)

    return traversal


def dfs(graph, start):
    stack = [start]
    visited = set()
    traversal = []

    while stack:
        current = stack.pop()
        if current not in visited:
            visited.add(current)
            traversal.append(current)

            for neighbor in graph[current]:
                if neighbor not in visited:
                    stack.append(neighbor)


    return traversal

graph = {
    'A':['B', 'C'],
    'B': ['A', 'D', 'E'],
    'C': ['A', 'F'],
    'D': ['B'],
    'E': ['B'],
    'F': ['C']
}

# result = bfs(graph, 'A')
result = dfs(graph, 'A')
print(result)