class Solution {
public:
    vector<int> asteroidCollision(vector<int>& ast) {
        
        int sz = ast.size();
        stack<int>st;
        for(int i  = 0;i<sz;i++){
            int curr = ast[i];
            bool alive = true;
            while(!st.empty() && st.top()>0 && curr<0){
                if(st.top()==abs(curr)){
                    alive = false;
                    st.pop();
                    break;
                }
                else if(st.top()< abs(curr)){
                    st.pop();
                }
                else{
                    alive = false;
                    break;
                }
            }
            if(alive){
                st.push(ast[i]);
            }
        }
        vector<int>ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();

        }
        reverse(ans.begin() , ans.end());
        return ans;
    }
};