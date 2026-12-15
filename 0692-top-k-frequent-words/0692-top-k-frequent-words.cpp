class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        struct compare{
            bool operator()(pair<int,string>a,pair<int,string>b){
                if(a.first==b.first){
                    return a.second>b.second;
                }
                return a.first<b.first;
            }
        };
        unordered_map<string,int> mp;
        for(string w:words){
            mp[w]++;
        }
        priority_queue <pair<int,string>,vector<pair<int,string>>,compare>pq;
        for(auto m:mp){
            pq.push({m.second,m.first});
        }
        vector<string> ans;
        while(k-- && !pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
    }
};