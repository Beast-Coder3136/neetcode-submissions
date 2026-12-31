class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size() ;
        vector<vector<pair<int,int>>> graph(n)  ;
        for(int i = 0 ; i< n ; i++){
            for(int j =0;j<n;j++){
                if(i==j) continue ; 
                int wt = abs(points[i][0]-points[j][0]) + abs(points[i][1]-points[j][1]) ;
                graph[i].push_back({j,wt}) ;
                graph[j].push_back({i,wt}) ;
            }
        }
        vector<int> vis(n) ;
        priority_queue<pair<int,int> , vector<pair<int,int>>,greater<pair<int,int>> > pq ;
        pq.push({0,0}) ;
        int sum = 0; 
        while(!pq.empty()){
            auto it = pq.top() ;
            pq.pop() ;
            int node = it.second ;
            int wt = it.first ; 
            if(vis[node]==1) continue ; 
            vis[node] = 1 ; 
            sum += wt ; 
            for(auto it : graph[node]){
                int nextNode = it.first ; 
                int edgeWt = it.second ; 
                if(!vis[nextNode]){
                    pq.push({edgeWt , nextNode}) ;
                }
            }
        }
        return sum ; 
    }
};
