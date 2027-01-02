class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n=heights.size();
        int m = heights[0].size();
        vector<vector<int>> results(n);
        for(int i=0; i<n; i++){
            vector<int> t(m,INT_MAX);
            results[i] = t;
        }
        priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int, pair<int,int>>>> pq;
        int x[4] = {-1,1,0,0};
        int y[4] = {0,0,-1,1};
        results[0][0] = 0;
        pq.push({0,{0,0}});
        while(!pq.empty()){
            pair<int,pair<int,int>> p = pq.top();
            pq.pop();
            int dis = p.first;
            int row = p.second.first;
            int column = p.second.second;
            if (dis > results[row][column]){
                continue;
            }
            for(int k=0; k<4; k++){
                int r= row+x[k];
                int c= column+y[k];
                if(!valid(r,c,n,m)){
                    continue;
                }
                int abs_diff = abs(heights[row][column] - heights[r][c]);
                int newwt = max(abs_diff , dis);
                if(newwt < results[r][c]){
                    results[r][c] = newwt;
                    pq.push({newwt, {r,c}});
                }
            }
        }
        return results[n-1][m-1];
        
    }
    bool valid(int row, int column, int n, int m){
        if(row<0 || column < 0 || row >= n || column >= m){
            return false;
        }
        return true;
    }
};