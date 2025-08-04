def bfs(graph, n):
    queue = [1]
    visited = [1]
    length = 0
    output = []
    while queue:
        length += 1
        for node in queue[:]:
            queue.pop(0)
            if not graph[node - 1]:
                output.append(length)
            for nextNode in graph[node - 1]:
                if nextNode not in visited:
                    visited.append(nextNode)
                    queue.append(nextNode)
    return [output[0], {True: "Y", False: "N"}[len(visited) == n]]
n = int(input())
graph = []
for i in range(n):
    graph.append([int(i) for i in input().split()][1:])
output = bfs(graph, n)
print(output[1])
print(output[0])