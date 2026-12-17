class Solution {
public:
    vector<int> topKFrequent(vector<int>& v, int k) {
        vector<int> ans;
        unordered_map<int,int> m;
        for(auto ele:v) m[ele]++;
        priority_queue<pair<int,int>> pq;
        for(auto p: m){
            pq.push({p.second,p.first});
        }
        while(!pq.empty() && k>0){
          ans.push_back(pq.top().second);
          pq.pop();k--;
        }
        return ans;
    }
};
