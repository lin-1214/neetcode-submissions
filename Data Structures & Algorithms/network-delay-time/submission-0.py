class Solution:
    def networkDelayTime(self, times: List[List[int]], n: int, k: int) -> int:
        # use hashmap to build relation between source and target node
        graph = defaultdict(list)
        for u, v, t in times:
            graph[u].append((t, v))

        # save the walked thru node
        dist = {}
        heap = [(0, k)]

        while heap:
            # get the node with least arrival time
            # find the next node we search
            d, u = heapq.heappop(heap)
            if u in dist:

                continue

            dist[u] = d
            # add all next node to the heap
            for t, v in graph[u]:
                if v in dist:
                    continue
                heapq.heappush(heap, (t + d, v))

        if len(dist) != n:
            return -1
        else:
            return max(dist.values())

        
        