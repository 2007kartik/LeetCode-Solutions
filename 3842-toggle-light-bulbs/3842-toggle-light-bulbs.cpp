class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        vector<int> toggle(101 , false);
        for(int i  =0;i<bulbs.size();i++){
            int idx = bulbs[i];
            toggle[idx] = !toggle[idx];
        }

        vector<int>ans;
        for(int i  = 0;i<=100;i++){
            if(toggle[i]){
                ans.push_back(i);
            }
        }
        // set<int> s(ans.begin() , ans.end());
        // vector<int> ans2(s.begin() , s.end());

        // for(int i  = 1 ;i<=100;i++ ){
        //     if(to)
        // }
        return ans;
    }
};