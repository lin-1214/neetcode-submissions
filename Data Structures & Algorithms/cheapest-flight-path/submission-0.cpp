class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        int inf = 0xFFFFFF;
        vector<int> prices(n, inf);
        prices[src] = 0;

        for (int i = 0; i <= k; i++) {
            vector<int> new_prices = prices;

            for (auto &f: flights) {
                if (prices[f[0]] == inf) continue;
                else if (prices[f[0]] + f[2] < new_prices[f[1]]) {
                    new_prices[f[1]] = prices[f[0]] + f[2];
                }
            }

            prices = new_prices;
        }

        return prices[dst] != inf? prices[dst]: -1;
    }
};
