class Solution:
    def minEatingSpeed(self, piles: List[int], h: int) -> int:
        
        # search speed between [1, max(piles)]
        l = 1
        r = max(piles)

        while (l <= r):
            mid = l + (r - l) // 2
            t = 0
            for p in piles:
                t += p // mid + (p % mid != 0)
            
            if (t > h):
                l = mid + 1
            else:
                r = mid - 1
        
        return l