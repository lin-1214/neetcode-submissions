class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = *max_element(piles.begin(), piles.end());

        while (l <= r) {
            int mid = l + (r - l)/2;
            long long t = 0;

            for (int p: piles) {
                t += ((p % mid) > 0? (p/mid + 1): p/mid);
            }

            if (t > h) {
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }

        return l;
    }
};
