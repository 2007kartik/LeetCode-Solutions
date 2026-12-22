class Solution {
public:
    vector<string> getFolderNames(vector<string>& names) {

        unordered_map<string , int> mp;
        vector<string> ans;

        for(string name : names){
            // if name is not present in the map
            //then push directly to ans vector and add that name in map with smaller value  = 1;
            if(!mp.count(name)){
                ans.push_back(name);
                mp[name] = 1;
            }
            else{
                //means the name is present in the map
                int k  = mp[name];
                string newName = name + "(" + to_string(k) + ")";
                
                while(mp.count(newName)){
                    k++;
                    newName = name + "(" + to_string(k) +")";
                }

                ans.push_back(newName);

                mp[name] = k+1;//now the name should have the minimum k value as k+1
                mp[newName] = 1; //newName value is now 1

            }
        }
        return ans;
    }
};