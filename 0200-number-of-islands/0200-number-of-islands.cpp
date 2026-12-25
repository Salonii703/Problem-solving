class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        if(grid.empty()) return 0;
        int result = 0;
        vector<vector<bool>> visited(m);
        for(int i=0;i<m;i++){
            vector<bool> t (n,0);
            visited[i] = t;
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if ((grid[i][j] == '1') && (visited[i][j] == 0)){
                    dfs(grid,m,n,i,j,visited);
                    result++;
                }
            }
        }
        return result;
    }


    bool valid(int row, int column, int m, int n){
            if(row<m && column<n && row>= 0 && column>=0){
                return true;
            }
            else{
                return false;
            }
    }


    void dfs(vector<vector<char>>& grid, int m, int n , int row, int column, vector<vector<bool>> &visited){
        int xaxis[4] = {-1,1,0,0};
        int yaxis[4]={0,0,-1,1};
        
            visited[row][column] = 1;
            for(int k=0; k<4; k++){
                int p= row+xaxis[k];
                int q = column + yaxis[k];
                if(valid(p,q,m,n) && grid[p][q]=='1' && visited[p][q]==0){
                    dfs(grid,m,n,p,q,visited);
                }
            }
            return;

    }
    
};