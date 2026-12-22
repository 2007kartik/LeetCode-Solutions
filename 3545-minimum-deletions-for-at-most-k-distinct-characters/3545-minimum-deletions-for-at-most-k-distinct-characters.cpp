class Solution {
public:
    int minDeletion(string s, int k) {

        unordered_map<char , int> freq;

        for(int i  = 0;i<s.size();i++){
            freq[s[i]]++;
        }

        vector<pair<char , int>> v(freq.begin() , freq.end());
        sort(v.begin() , v.end() , [](auto &a  , auto &b){
            return a.second < b.second;
        });

        int sz = freq.size();
        sz = sz - k;
        int cnt = 0;

        for(int i = 0;i<sz;i++){
            cnt += v[i].second;
        }

        return cnt;

        
    }
};