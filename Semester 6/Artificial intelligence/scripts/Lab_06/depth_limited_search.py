def depth_limited_search(graph, node , goal , limit, visited=None):
    if visited is None:
        visited = set()
    print(f"Visiting {node} with limit : {limit}")
    if node == goal:
        return True
    if limit <= 0: 
        return False 
    visited.add(node)
    for neighbor in graph[node]:
        if neighbor not in visited:
            if depth_limited_search(graph, neighbor, goal, limit -1 , visited):
                return True
    return False

def iterative_deepening_dfs(graph,start, goal, max_depth): 
    for depth in range(max_depth + 1):
        print(f"\nDepth level : {depth}")
        if depth_limited_search(graph, start , goal , depth):
            print(f"Goal '{goal}' found at depth  {depth}")
            return True
    print("Goal is not found within max depth")
    return False




graph = {
    'A': ['B', 'C'],
    'B': ['D', 'E'],
    'C': ['F'],
    'D': [],
    'E': ['F'],
    'F': []
}

# print(depth_limited_search(graph, 'A', 'F', 3))
print(iterative_deepening_dfs(graph, 'A', 'F', 5))