class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int x[4] = {-1,1,0,0};
        int y[4]= {0,0,-1,1};
        int m = grid.size();
        int n= grid[0].size();
        queue<pair<int,int>> q;
        int fresh = 0;
        int time = 0;
        int i,j;
        for(i=0;i<m;i++){
            for(j=0;j<n;j++){
                if(grid[i][j] == 2){
                    q.push({i,j});
                    grid[i][j] = -2;
                }
                else if(grid[i][j] == 1){
                    fresh++;
                }
            }
        }
        while(!q.empty() && fresh>0){
            time++;
            int s = q.size();
            while (s--){
                pair<int,int> p = q.front();
                q.pop();
                int r = p.first;
                int c= p.second;
                for(int k=0;k<4;k++){
                    int row = r+x[k];
                    int column = c+y[k];
                    if(valid(row,column,m,n) && grid[row][column] == 1){
                        q.push({row,column});
                        grid[row][column] = -2;
                        fresh--;
                    }
                }
            }


        }
        if(fresh>0){
            return -1;
        }
        else{
            return time;
        }

        
    }
    bool valid(int i, int j, int m, int n){
        if(i<0 || i>=m || j<0 || j>=n){
            return false;
        }
        else{
            return true;
        }
    }


};