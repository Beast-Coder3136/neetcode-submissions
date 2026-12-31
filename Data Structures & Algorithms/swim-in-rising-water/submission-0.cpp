class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n =grid.size() ;
        priority_queue<vector<int> , vector<vector<int>> , greater<vector<int>>> pq ; 
        vector<vector<int>> dis(n,vector<int>(n,1e9)) ;
        pq.push({0,0,0}) ;
        dis[0][0] = 0 ; 
        int time = grid[0][0]  ; 
        int dr[4] = {0,-1 , 0, 1} ;
        int dc[4] = {-1, 0 , 1, 0 } ;
        while(!pq.empty()){
            auto it = pq.top() ;
            pq.pop() ;
            int wt = it[0];
            int nodeR = it[1] ;
            int nodeC = it[2] ;
            
            time =  max(time , wt) ;
            if(nodeR==n-1 && nodeC==n-1) return time;
            for(int i =0 ;i<4;i++){
                int nextR = dr[i] + nodeR ;
                int nextC = dc[i] + nodeC ;
                if(nextR >=0 && nextR<n && nextC>=0 && nextC<n){
                    if(grid[nextR][nextC] < dis[nextR][nextC]){
                        dis[nextR][nextC] = grid[nextR][nextC] ;
                        pq.push({grid[nextR][nextC],nextR,nextC} ) ;
                    }
                }
            }
        }
        return 0 ; 
    }
};
