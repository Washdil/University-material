from collections import deque

campus = {
    'Gate': ['Admin', 'Ground'],
    'Admin': ['Gate', 'Library', 'Cafe'],
    'Ground': ['Gate', 'Cafe', 'Hostel'],
    'Library': ['Admin', 'IT Dept'],
    'Cafe': ['Admin', 'Ground', 'IT Dept'],
    'Hostel': ['Ground', 'Lab'],
    'IT Dept': ['Library', 'Cafe', 'Lab'],
    'Lab': ['IT Dept', 'Hostel']
}


def bfs(graph, start, goal, blocked=set()):
    visited = {start}
    queue = deque([[start]])
    while queue:
        path = queue.popleft()
        node = path[-1]
        if node == goal:
            return path
        for nxt in graph[node]:
            edge = tuple(sorted([node, nxt]))
            if nxt not in visited and edge not in blocked:
                visited.add(nxt)
                queue.append(path + [nxt])
    return None

def dfs(graph, start, goal, path=None, visited=None):
    if path is None:
        path = [start]
    if visited is None:
        visited = {start}
    if start == goal:
        return path
    for nxt in graph[start]:
        if nxt not in visited:
            visited.add(nxt)
            result = dfs(graph, nxt, goal, path + [nxt], visited)
            if result:
                return result
    return None


def dls(graph, node, goal, limit, path):
    if node == goal:
        return path
    if limit <= 0:
        return None
    for nxt in graph[node]:
        if nxt not in path:
            result = dls(graph, nxt, goal, limit - 1, path + [nxt])
            if result:
                return result
    return None

def iddfs(graph, start, goal, max_depth=10):
    for depth in range(max_depth):
        result = dls(graph, start, goal, depth, [start])
        if result:
            return result
    return None


print("Gate -> Lab (BFS):", bfs(campus, 'Gate', 'Lab'))

print("Gate -> Library (BFS):", bfs(campus, 'Gate', 'Library'))
print("Gate -> Library (DFS):", dfs(campus, 'Gate', 'Library'))
print("Gate -> Library (IDDFS):", iddfs(campus, 'Gate', 'Library'))


class DeliveryRobot:
    def __init__(self, location):
        self.location = location
        self.closed_roads = set()

    def close_road(self, place1, place2):
        self.closed_roads.add(tuple(sorted([place1, place2])))

    def plan_route(self, graph, destination):
        return bfs(graph, self.location, destination, self.closed_roads)

robot = DeliveryRobot('Gate')

robot.close_road('Hostel', 'Lab')
print("Route when Hostel-Lab closed:", robot.plan_route(campus, 'Lab'))

robot.close_road('Gate', 'Admin')
print("Route when Gate-Admin also closed:", robot.plan_route(campus, 'Lab'))