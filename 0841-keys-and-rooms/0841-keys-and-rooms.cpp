class Solution {
public:
bool result = false;
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool> visited(n,0);
        dfs(rooms,n,0,visited);
        
        for(int k=0 ; k<n; k++){
            if(visited[k] == 0){
                result = false;
                break;
            }
            else{
                result = true;
            }
        }
        return result;


        
    }
    void dfs(vector<vector<int>>& rooms, int n, int node, vector<bool> &visited){
        visited[node] = 1;
        for(int j=0; j<rooms[node].size(); j++){
            int neigh = rooms[node][j];
            if(visited[neigh] == 0){
                dfs(rooms,n,neigh,visited);
            }
            else if(visited[node] == 1){
                continue;
            }
        }
        return;
    }
};