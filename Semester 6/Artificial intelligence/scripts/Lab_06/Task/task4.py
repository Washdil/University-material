from collections import deque

def bfs_count_visited(graph, start):
    """Run BFS from start; return (visited_set, visit_order)."""
    visited = set()
    queue = deque([start])
    order = []

    while queue:
        node = queue.popleft()
        if node not in visited:
            visited.add(node)
            order.append(node)
            for neighbor in graph[node]:
                if neighbor not in visited:
                    queue.append(neighbor)

    return visited, order


def dfs_count_visited(graph, start):
    visited = set()
    stack = [start]
    order = []

    while stack:
        node = stack.pop()
        if node not in visited:
            visited.add(node)
            order.append(node)
            for neighbor in graph[node]:
                if neighbor not in visited:
                    stack.append(neighbor)

    return visited, order



graph = {
    0: [1, 2],
    1: [2],
    2: [3, 0],  
    3: [3]      
}

bfs_visited, bfs_order = bfs_count_visited(graph, 0)
print(f"--- BFS from node 0 ---")
print(f"Visit order: {bfs_order}")
print(f"Nodes visited: {sorted(bfs_visited)}")
print(f"Count: {len(bfs_visited)}")

dfs_visited, dfs_order = dfs_count_visited(graph, 0)
print(f"\n--- DFS from node 0 ---")
print(f"Visit order: {dfs_order}")
print(f"Nodes visited: {sorted(dfs_visited)}")
print(f"Count: {len(dfs_visited)}")

print(f"\n--- Comparison ---")
print(f"BFS visited count: {len(bfs_visited)}")
print(f"DFS visited count: {len(dfs_visited)}")
print(f"Same set of nodes? {bfs_visited == dfs_visited}")
print(f"BFS order: {bfs_order}")
print(f"DFS order: {dfs_order}")