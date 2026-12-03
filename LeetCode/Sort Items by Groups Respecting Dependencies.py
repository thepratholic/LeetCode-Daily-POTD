from ast import List
from collections import defaultdict, deque


class Solution:
    def sortItems(self, n: int, m: int, group: List[int], beforeItems: List[List[int]]) -> List[int]:
        
        for node in range(n):
            if group[node] == -1:
                group[node] = m
                m += 1

        group_graph = defaultdict(list)
        item_graph = defaultdict(list)
        item_indegree = [0] * n
        group_indegree = [0] * m

        for node in range(n):
            for prev in beforeItems[node]:

                item_graph[prev].append(node)
                item_indegree[node] += 1

                if group[prev] != group[node]:
                    group_graph[group[prev]].append(group[node])
                    group_indegree[group[node]] += 1

        
        def topo(nodes, graph, indegree):
            q = deque()
            res = []

            for node in nodes:
                if indegree[node] == 0:
                    q.append(node)

            while q:
                cur = q.popleft()
                res.append(cur)

                for adjNode in graph[cur]:
                    indegree[adjNode] -= 1

                    if indegree[adjNode] == 0:
                        q.append(adjNode)

            if len(res) == len(nodes):
                return res

            return []

        item_order = topo(list(range(n)), item_graph, item_indegree)
        group_order = topo(list(range(m)), group_graph, group_indegree)

        if not item_order:
            return []

        if not group_order:
            return []


        ans = []
        group_list = defaultdict(list)
        for item in item_order:
            group_list[group[item]].append(item)

        for g in group_order:
            ans.extend(group_list[g])

        return ans