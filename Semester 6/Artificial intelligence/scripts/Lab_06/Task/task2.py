def dfs_all_paths(graph, start, end, path=None, all_paths=None):
    if path is None:
        path = []
    if all_paths is None:
        all_paths = []

    path = path + [start] 

    if start == end:
        all_paths.append(path)
        return all_paths

    if start not in graph:
        return all_paths

    for neighbor in graph[start]:
        if neighbor not in path:
            dfs_all_paths(graph, neighbor, end, path, all_paths)

    return all_paths


def check_paths(graph, node1, node2):
    paths = dfs_all_paths(graph, node1, node2)

    if paths:
        print(f"Yes, the paths exist, which are:")
        for p in paths:
            print(f"  {p}")
    else:
        print(f"No path exists between {node1} and {node2}")

    return paths

graph = {
    0: [1, 2],
    1: [0, 2],
    2: [0, 1]
}

check_paths(graph, 2, 1)