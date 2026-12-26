class Solution {
public:
    double bfs(string st , string des  , unordered_map<string ,vector<pair<string , double>>> &graph){
        if(graph.find(st)==graph.end() || graph.find(des)== graph.end()){
                return -1 ;  
        }
        unordered_map<string ,bool> vis ;
        vis[st] = true ; 
        queue<pair<string,double >> q ; 
        q.push({st , 1 }) ;
        while(!q.empty()){
            auto it  = q.front() ;
            q.pop() ;
            if(it.first == des){
                return it.second ; 
            }
            for(auto p : graph[it.first]){
                if(!vis[p.first]){
                    vis[p.first] = true ; 
                    q.push({p.first , it.second * p.second}) ;
                }
            }
        }
        return -1 ;
    }

    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        int n = equations.size() ;
        unordered_map<string , vector<pair<string , double >> > graph;
        for(int i =0 ;i<n  ;i++){
            string u = equations[i][0] ;
            string v = equations[i][1] ;
            double w = values[i] ;
            graph[u].push_back({ v , 1/w }) ;
            graph[v].push_back( {u , w } ) ;
        } 
        n = queries.size() ;
        vector<double> result ; 
        for(int i =0 ;i<n ; i++){
             string st = queries[i][1] ;
             string des = queries[i][0] ;   
            double ans = bfs(st , des , graph  ) ;
            result.push_back(ans) ;
        }
        return result ; 
    }
};