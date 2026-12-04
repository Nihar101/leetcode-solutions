class Solution {
public:
    int check(int curr, vector<vector<int>>& graph, vector<int>& op,
              vector<int>& score) {
        if (graph[curr].size() == 0)
            return score[curr];
        int mini = INT_MAX;
        int total = 0;
        for (int i = 0; i < graph[curr].size(); i++) {
            int a = check(graph[curr][i], graph, op, score);
            mini = min(a, mini);
            total += a;
        }
        if (op[curr] == 0 && mini < 0)
            total -= mini;
        if (op[curr] == 1)
            total -= mini;
        return total+score[curr];
    }
    int maxScore(vector<int>& parent, vector<int>& op, vector<int>& score) {
        int n = parent.size();
        vector<vector<int>> graph(n);
        for (int i = 1; i < parent.size(); i++) {
            graph[parent[i]].push_back(i);
        }
        return check(0, graph, op, score);
    }
};