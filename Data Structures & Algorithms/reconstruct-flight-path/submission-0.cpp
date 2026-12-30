class Solution {
public:
    void dfs(string node , vector<string>&ans , map<string,vector<string>>&graph , map<string,int> &idx ){
       
        // sort(graph[node].begin(),graph[node].end()) ;
        while (idx[node] < graph[node].size()) {

            string next = graph[node][idx[node]];

            idx[node]++;

            dfs(next, ans, graph, idx);
        }
        ans.push_back(node) ;
    }

    vector<string> findItinerary(vector<vector<string>>& tickets) {
        map<string , vector<string> > graph ;
        for(auto it : tickets){
            graph[it[0]].push_back(it[1]) ;
        }
        map<string , int > idx ; 
        vector<string> ans ; 
        for (auto& [key, vec] : graph) {
        sort(vec.begin(), vec.end());
        }
        dfs("JFK",ans,graph,idx) ;
        reverse(ans.begin(),ans.end()) ;
        return ans ; 
    }
};
