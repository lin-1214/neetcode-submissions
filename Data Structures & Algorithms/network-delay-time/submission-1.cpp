class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        // turn the list of time into a directed graph format
        unordered_map<int, vector<pair<int, int>>> graph(n);
        for (auto &node: times) {
            graph[node[0]].push_back({node[2], node[1]});
        }

        vector<int> dist(n+1, -1);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq; // mean heap

        pq.push({0, k});

        int cnt = 0;
        int ans = 0;

        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();

            if (dist[u] != -1) continue;
            dist[u] = d;
            cnt++;
            ans = max(ans, d);

            for (auto &p: graph[u]) {
                if (dist[p.second] != -1) continue;
                pq.push({p.first + d, p.second});
            }
        }

        return cnt == n? ans: -1;
    }
};
