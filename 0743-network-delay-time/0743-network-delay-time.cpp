class Solution {
public:
int res1=0;

    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<vector<int>>> adj(n);
        int size_of_times = times.size();
        vector<int> distance(n,INT_MAX);
        for(int i=0; i<size_of_times;i++){
            int src = times[i][0];
            int dest = times[i][1];
            int wt = times[i][2];
            adj[src-1].push_back({dest-1,wt});
        }
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        pq.push({0,k-1});
        distance[k-1] = 0;
        while(!pq.empty()){
            pair<int,int> p = pq.top();
            pq.pop();
            int node = p.second;
            int dis = p.first;
            if(dis > distance[node]){
                continue;
            }
            for(int i=0;i<adj[node].size();i++){
                int neigh = adj[node][i][0];
                int weight = adj[node][i][1];
                int updated_weight = weight + dis;
                if(updated_weight < distance[neigh]){
                    distance[neigh] = updated_weight;
                    pq.push({updated_weight,neigh});
                }
            }
        }
        for(int i=0;i<n;i++){
            if(distance[i] == INT_MAX){
                return -1;
            }
            else{
                res1 = max(res1, distance[i]);
            }
        }
        return res1;

        
        
    }
};