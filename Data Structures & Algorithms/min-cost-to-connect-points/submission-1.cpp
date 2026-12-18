class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        
        auto manhattan_dist = [&](int idx1, int idx2) {
            return abs(points[idx1][0] - points[idx2][0]) + abs(points[idx1][1] - points[idx2][1]);
        };
        
        
        int n = points.size();
        
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        vector<bool> visited(n, false);
        int dist = 0;
        int cnt = 0;

        pq.push({0, 0});

        while (cnt < n) {
            
            auto [d, i] = pq.top();
            pq.pop();

            if (visited[i]) continue;
            cnt++;
            visited[i] = true;
            dist += d;

            for (int j = 0; j < n; j++) {
                if (visited[j]) continue;
            
                pq.push({manhattan_dist(i, j), j});
            }
        }

        return dist;
    }
};
