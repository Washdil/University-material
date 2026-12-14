def depth_limited_search_path(graph, node, goal, limit, path=None):
    if path is None:
        path = []

    print(f"Visiting {node} with limit {limit}")
    new_path = path + [node]

    if node == goal:
        return new_path
    if limit <= 0:
        return None

    for neighbor in graph[node]:
        if neighbor not in new_path:
            result = depth_limited_search_path(graph, neighbor, goal, limit - 1, new_path)
            if result is not None:
                return result

    return None


def iterative_deepening_dfs_path(graph, start, goal, max_depth):
    for depth in range(max_depth + 1):
        print(f"\nDepth Level: {depth}")
        result = depth_limited_search_path(graph, start, goal, depth)
        if result is not None:
            print(f"\nGoal '{goal}' found at depth {depth}")
            print(f"Path: {result}")
            return result, depth
    print("\nGoal not found within max depth")
    return None, -1



graph = {
    'A': ['B', 'C'],
    'B': ['D', 'E'],
    'C': ['F'],
    'D': [],
    'E': ['F'],
    'F': []
}

path_result, found_depth = iterative_deepening_dfs_path(graph, 'A', 'F', 5)