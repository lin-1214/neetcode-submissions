class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        // build prerequisites mapping
        int n = numCourses;
        vector<int> counter(n, 0);
        vector<vector<int>> waiting(n);

        for (auto &preq: prerequisites) {
            counter[preq[0]]++;
            waiting[preq[1]].push_back(preq[0]);
        }

        // insert courses with counter == 0(no prerequisites)
        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (counter[i] == 0) q.push(i);
        }

        vector<int> order;
        while (!q.empty()) {
            int course = q.front();
            q.pop();
            order.push_back(course);

            for (auto &u: waiting[course]) {
                counter[u]--;
                if (counter[u] == 0) {
                    q.push(u);
                }
            }

        }

        if (order.size() == n) return order;
        else return {};
    }
};
