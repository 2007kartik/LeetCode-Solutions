class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
       unordered_map<int  , int> mp;
       int n  = edges.size();
       for(auto it : edges){
        mp[it[0]]++;
        mp[it[1]]++;

       }
        for(auto [node , f] : mp){
           
            if(f==n){
                return node ;
            }
        }

        return n;
    }
};