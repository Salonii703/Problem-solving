class Solution {
public:
vector<int> xaxis = {-1,1,0,0};
vector<int> yaxis = {0,0,-1,1};
    void solve(vector<vector<char>>& board) {
        int m= board.size();
        int n=board[0].size();

        
       
        
        for(int i=0; i<n; i++){
            if (board[0][i] == 'O'){
                dfs(board,m,n,0,i);
            }
            if(board[m-1][i]=='O'){
                dfs(board,m,n,m-1,i);
            }
        }
        for(int i=0; i<m;i++){
            if(board[i][0] == 'O'){
                dfs(board,m,n,i,0);
            }
            if(board[i][n-1] == 'O'){
                dfs(board,m,n,i,n-1);
            }
        }
        


        
        
        for(int i=0; i<m;i++){
            for(int j=0; j<board[i].size(); j++){
                if(board[i][j] == '#'){
                    board[i][j] = 'O';
                }
                else {
                    board[i][j] = 'X';
                }
            }
        }
        
    }

    bool isvalid(int n,int m, int i, int j){
        if(i<0 || i>=m || j<0 || j>=n){
            return false;
        }
        else{
            return true;
        }
    }

    void dfs(vector<vector<char>>& board, int m, int n, int i,int j ){
        board[i][j] = '#';
         for(int k=0;k<4;k++){
            int row = i+xaxis[k];
            int column = j+yaxis[k];
            if(isvalid(n,m,row,column) && board[row][column] == 'O'){
                dfs(board,m,n,row,column);

            }
        }
        return;
    }
};