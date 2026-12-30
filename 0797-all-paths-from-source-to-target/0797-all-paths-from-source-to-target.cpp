class Solution {
public:
vector<vector<int>> result;
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<bool> visited(n,0);
        vector<int> tmp;
        
        dfs(graph,0,n-1,visited,result,tmp);
        return result;
    }

    void dfs(vector<vector<int>>& graph, int src, int dest, vector<bool> &visited,vector<vector<int>> &result, vector<int> &tmp){
        visited[src] = 1;
       
        tmp.push_back(src);
        if (src == dest){
            result.push_back(tmp);
        }
        else{
            for(int i=0; i<graph[src].size(); i++)
            {
            int neigh = graph[src][i];
            if(visited[neigh] == 0 ){
                dfs(graph,neigh,dest,visited,result,tmp);
            }
        }
        

    }
    tmp.pop_back();
    visited[src] = 0;
        
    }
    
};