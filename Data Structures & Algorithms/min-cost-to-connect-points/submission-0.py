class Solution:
    def minCostConnectPoints(self, points: List[List[int]]) -> int:     

        def manhattan_dist(point1, point2):
            return abs(point1[0] - point2[0]) + abs(point1[1] - point2[1]) 

        n = len(points)
        reached = set()
        q = []
        heapq.heappush(q, (0, points[0]))
        dist = 0

        while len(reached) < n:
            d, pt = heapq.heappop(q)
            if tuple(pt) in reached:
                continue

            dist += d
            reached.add(tuple(pt))

            for p in points:
                if tuple(p) in reached:
                    continue
                heapq.heappush(q, (manhattan_dist(pt, p), p))

        
        return dist