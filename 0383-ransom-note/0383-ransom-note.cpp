class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {

        int sz = ransomNote.size();
        unordered_map<char , int> rfreq;
        unordered_map<char , int> mfreq;
        sort(ransomNote.begin() , ransomNote.end());
        
        sort(magazine.begin() , magazine.end());

        for(char ch : ransomNote){
            rfreq[ch]++;
        }
        for(char ch : magazine){
            mfreq[ch]++;
        }

        for(auto it : rfreq){
            char ch = it.first;
            int f = it.second;
            if(mfreq.count(ch)){
                int f2 = mfreq[ch];
                if(f2<f) return false;
            }
            else return false;
        }
        
        return true;
    }
};