class Solution {
public:
    
    string frequencySort(string s){
        unordered_map<char,int> mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        priority_queue <pair<int,char>> pq;
        for(auto m:mp){
            pq.push({m.second,m.first});
        }
        string ans="";
        while(!pq.empty()){
            pair<int,char>p;
            p=pq.top();
            pq.pop();
            ans+=string(p.first,p.second);
        }
        return ans;
    }
};