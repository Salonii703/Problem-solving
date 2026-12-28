class Solution {
public:
   bool res = true;
    bool isBipartite(vector<vector<int>>& graph) {
     
        int n=graph.size();
        vector<int> color(n,-1);
        for(int i=0;i<n;i++){
            if(color[i] == -1){
                dfs(graph,n,i,color,0);
            }
        }
        return res;
    }
    
    void dfs(vector<vector<int>>& graph, int n, int node, vector<int> &color,int c){
        color[node] = c;
        for(int j=0; j<graph[node].size(); j++){
            int neigh = graph[node][j];
            if(color[neigh] != -1 && color[neigh] == c){
                res = false;
            }
            else if(color[neigh] == -1){
                    dfs(graph, n,neigh,color,1-c);

            }

        }

    }
};