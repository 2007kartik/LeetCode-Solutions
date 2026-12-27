class Solution {
public:
    int characterReplacement(string s, int k) {

        vector<int> freq(26 , 0);
        int l = 0;
        int r = 0;
        int sz = s.size();
        int mxCnt = 0;
        int mxLen = 0;

        while(r<sz){
            freq[s[r]-'A']++;
            mxCnt = max(mxCnt , freq[s[r]-'A']);

            while((r-l+1)-mxCnt>k){
                freq[s[l]-'A']--;
                l++;
            }

            mxLen = max(mxLen , (r-l+1));
            r++;
        }

        return mxLen;
        
    }
};