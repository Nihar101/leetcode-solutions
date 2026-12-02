class Solution {
public:
    vector<long long> earliestActivationTimes(int n, vector<vector<int>>& edges, vector<int>& rs) {
        vector<vector<pair<int,int>>> graph(n);
        for(int i=0;i<edges.size();i++){
            int u = edges[i][0];
            int v = edges[i][1];
            long long d= edges[i][2];
            graph[u].push_back({v,d});
        }
        priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long,int>>> pq;
        vector<long long> ar(n);
        vector<int> isactive(n);
        vector<long long> ans(n,-1);
        pq.push({0,0});
        while(pq.size()){
            int node = pq.top().second;
            long long t = pq.top().first;
            pq.pop();
            if(isactive[node]==1)continue;
            ar[node]++;
            if(ar[node]>=rs[node]||node==0)isactive[node]=1;
            else continue;
            ans[node]=t;
            for(int i=0;i<graph[node].size();i++){
                pq.push({t+graph[node][i].second,graph[node][i].first});
            }
        }
        return ans;
    }
};