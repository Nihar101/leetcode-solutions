class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<vector<int>>> graph(n, vector < vector<int>>(m));
        queue<pair<int, int>> q;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                for (int bit = 0; bit <= 3; bit++) {
                    if (grid[i][j] & 1 << bit)
                        graph[i][j].push_back(bit);
                    if (j == 0 && bit == 3 && grid[i][j] & 1 << bit)
                        q.push({i, j});
                    if (i == 0 && bit == 0 && grid[i][j] & 1 << bit)
                        q.push({i, j});
                    if (i == n - 1 && bit == 2 && grid[i][j] & 1 << bit)
                        q.push({i, j});
                    if (j == m - 1 && bit == 1 && grid[i][j] & 1 << bit)
                        q.push({i, j});
                }
            }
        }
        if (!q.size())
            return -1;
        
        vector<vector<int>> visited(n, vector<int>(m, -1));
        int r = target[0];
        int c = target[1];
        int t=0;
        while (q.size()) {
            t++;
            int k = q.size();
            while (k--) {
                pair<int, int> node = q.front();
                q.pop();
                int i = node.first;
                int j = node.second;
                if (visited[i][j]!=-1)
                    continue;
                visited[i][j] = 1;
                if (i == r && j == c)
                    return t;
                for (int a = 0; a < graph[i][j].size(); a++) {
                    int bit = graph[i][j][a];
                    if (bit == 0 && i - 1 >= 0)
                        q.push({i - 1, j});
                    if (bit == 1 && j < m - 1)
                        q.push({i, j + 1});
                    if (bit == 2 && i < n - 1)
                        q.push({i + 1, j});
                    if (bit == 3 && j > 0)
                        q.push({i, j - 1});
                }
            }
        }
        return -1;
    }
};