class Solution {
public:
    bool dfs(int curr ,int parent ,vector<int>&vis , vector<vector<int>>&graph 
    ){
        vis[curr] = 1 ;
        for(int v : graph[curr]){
            if(!vis[v]){
                if(dfs(v,curr,vis,graph)) return true ;
            }
            else if(v!=parent){
                return true ;
            }
        }
        
        return false  ; 
    } 
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>>graph(n,vector<int>(0,0)) ;
        for(auto it : edges){
            int u = it[0] ;
            int v = it[1] ;
            graph[u].push_back(v) ;
            graph[v].push_back(u) ;
        }
        vector<int> vis(n)  ;
        for(int i = 0 ;i<n;i++){
            if(!vis[i]){
                bool isCycle = dfs(0 , -1 , vis , graph) ;
                if(isCycle) return false ;
            }
            
        }
        return true ; 
    }
};
