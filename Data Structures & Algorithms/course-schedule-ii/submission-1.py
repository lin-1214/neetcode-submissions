class Solution:
    def findOrder(self, numCourses: int, prerequisites: List[List[int]]) -> List[int]:
        # built prerequisites mapping
        n = numCourses
        counter = [0] * n 
        waiting = [[] for _ in range(n)]

        for preq in prerequisites:
            counter[preq[0]] += 1
            waiting[preq[1]].append(preq[0])

        # pick out courses with no prerequisites
        q = deque()
        for i in range(n):
            # courses with no prerequisites
            if (counter[i] == 0):
                q.append(i)

        # pop until q is empty
        order = []
        while (q):
            course = q.popleft()
            order.append(course)

            for u in waiting[course]:
                counter[u] -= 1

                if (counter[u] == 0):
                    q.append(u)

        return order if len(order) == n else []



        
