class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        
        vector<vector<pair<int,int>>> graph(n+1) ;
        for(auto it : times ){
            int u = it[0] ;
            int v = it[1] ;
            int w = it[2] ;
            graph[u].push_back({v,w}) ;
        }
        vector<int> time(n+1,1e9) ;
        queue<pair<int,int>> q ;
        q.push({k,0}) ;
        time[k] = 0 ;
        int t = 0 ; 
        while(!q.empty()){
            auto it = q.front() ;
            q.pop() ;
            int t = it.second ;
            int node = it.first ;
            for(auto next : graph[node]){
                if(time[next.first] > next.second + time[node]){
                    q.push({next.first , next.second + time[node] }) ;
                    time[next.first] = next.second+ time[node] ;
                }
            }
        }
        for(int i = 1 ;i<=n;i++){
            t = max(t,time[i]) ;
        }
        return t == 1e9? -1 : t  ; 
    }
};
