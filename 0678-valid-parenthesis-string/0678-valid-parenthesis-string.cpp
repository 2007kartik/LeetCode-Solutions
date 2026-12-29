class Solution {
public:
    //trying out all possible ways ----> this is also valid
    bool checkValidString(string s) {
        int sz = s.size();
        int maxi = 0;
        int mini = 0;
        for(int i  = 0;i<sz;i++){
            if(s[i]=='('){
                maxi++;
                mini++;
            }
            else if(s[i]==')'){
                maxi--;
                mini--;
            }
            else{
                //here * comes
                mini--;
                maxi++;
            }
            if(maxi<0) return false;
            mini = max(0 , mini);
        }

        return mini==0;
    }
};