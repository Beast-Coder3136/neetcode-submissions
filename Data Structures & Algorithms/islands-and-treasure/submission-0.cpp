class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m = grid.size(); 
        int n = grid[0].size() ;
        vector<vector<int>> vis(m,vector<int> (n,0)) ;
        queue<vector<int>> q ; 
        for(int i =0 ;i<m;i++){
            for(int j =0 ;j<n;j++) {
                if(grid[i][j]==0){
                    q.push({i,j,0}) ; 
                    vis[i][j] = 1 ;
                }
            }
        }
        int dr[4] = {-1,0,1,0} ;
        int dc[4] = { 0, -1, 0 , 1} ;

        while(!q.empty()){
            auto it = q.front() ;
            q.pop() ;
            int row = it[0];
            int col = it[1] ;
            int dis = it[2] ;
            for(int i = 0 ;i<4;i++){
                int nr = dr[i] + row ;
                int nc = dc[i] + col ;

                if(nr>=0 & nr<m & nc>=0 & nc<n ){
                    if(!vis[nr][nc] & grid[nr][nc]!=-1){
                    grid[nr][nc] = min(dis+1, grid[nr][nc]) ;
                    vis[nr][nc] = 1 ;
                    q.push({nr,nc,grid[nr][nc]}) ;
                    }
                }
            }
        }
    }
};
