class Solution {
public:
    vector<int> topologicalSort(int n, vector<vector<int>>& graph) {
        vector<int> indegree(n + 1);
        for (int i = 1; i <= n; i++) {
            for (auto it : graph[i]) {
                indegree[it]++;
            }
        }
        queue<int> q;
        for (int i = 1; i <= n; i++) {
            if (indegree[i] == 0)
                q.push(i);
        }
        vector<int> ans;
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            ans.push_back(node);
            for (auto it : graph[node]) {
                indegree[it]--;
                if (indegree[it] == 0) {
                    q.push(it);
                }
            }
        }
        return ans;
    }
    vector<vector<int>> buildMatrix(int k, vector<vector<int>>& rowConditions,
                                    vector<vector<int>>& colConditions) {
        vector<vector<int>> rowGraph(k + 1);
        vector<vector<int>> colGraph(k + 1);
        int m = rowConditions.size();
        for (auto it : rowConditions) {
            int u = it[0];
            int v = it[1];
            rowGraph[u].push_back(v);
        }
        for (auto it : colConditions) {
            int u = it[0];
            int v = it[1];
            colGraph[u].push_back(v);
        }
        vector<int> rowOrder = topologicalSort(k, rowGraph);
        vector<int> colOrder = topologicalSort(k, colGraph);
        if (rowOrder.size() != k || colOrder.size() != k) {
            return {};
        }
        vector<vector<int>> mat(k, vector<int>(k));
        vector<int> colPos(k + 1);

        for (int j = 0; j < k; j++) {
            colPos[colOrder[j]] = j;
        }

        for (int i = 0; i < k; i++) {
            int num = rowOrder[i];
            mat[i][colPos[num]] = num;
        }
        return mat;
    }
};