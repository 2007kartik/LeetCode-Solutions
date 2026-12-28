class Solution {
public:
    int minLights(vector<int>& lights) {

        int sz = lights.size();
        vector<int> visible(sz,0);
        vector<int> diff(sz+1 , 0);
        //marking exisiting illumination by the bulb
        for(int i  = 0;i<sz;i++){
            if(lights[i]>0){
                int l = max(0 , i-lights[i]);
                int r = min(sz-1 , i+lights[i]);
                diff[l]++;
                if(r +1 <sz) diff[r+1]--;
               
            }
        }

       int cur = 0;
        for(int i  = 0;i<sz;i++){
            cur += diff[i];
            if(cur >0){
                visible[i] = 1;
            }
        }
            int ans = 0;
            int i =0;
            while(i<sz){
                if(visible[i]){
                    i++;
                    continue;
                }
                int j = i;
                while(j<sz && !visible[j]){
                    j++;
                }
                int len = j-i;
                ans += (len + 2)/3;
                i = j;
                
            }

            return ans;
        }

        
};