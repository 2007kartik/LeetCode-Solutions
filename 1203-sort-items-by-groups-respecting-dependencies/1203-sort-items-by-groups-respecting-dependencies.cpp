
class Solution {
public:

    vector<int> topoSort(vector<vector<int>>& adj,
                         vector<int>& indegree,
                         int n) {

        queue<int> q;

        for(int i = 0; i < n; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> ans;

        while(!q.empty()) {

            int u = q.front();
            q.pop();

            ans.push_back(u);

            for(int v : adj[u]) {

                indegree[v]--;

                if(indegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        if(ans.size() != n)
            return {};

        return ans;
    }

    vector<int> sortItems(int n, int m,
                          vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Assign unique groups to ungrouped items
        for(int i = 0; i < n; i++) {
            if(group[i] == -1) {
                group[i] = m++;
            }
        }

        // Graphs
        vector<vector<int>> groupAdj(m);
        vector<vector<int>> itemAdj(n);

        vector<int> groupIndegree(m, 0);
        vector<int> itemIndegree(n, 0);

        // Build graphs
        for(int i = 0; i < n; i++) {

            for(int prev : beforeItems[i]) {

                if(group[i] == group[prev]) {

                    itemAdj[prev].push_back(i);
                    itemIndegree[i]++;

                }
                else {

                    groupAdj[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;

                }
            }
        }

        // Topological sort groups
        vector<int> groupOrder =
            topoSort(groupAdj, groupIndegree, m);

        if(groupOrder.empty())
            return {};

        // Topological sort items
        vector<int> itemOrder =
            topoSort(itemAdj, itemIndegree, n);

        if(itemOrder.empty())
            return {};

        // Store items according to their groups
        vector<vector<int>> items(m);

        for(int item : itemOrder) {
            items[group[item]].push_back(item);
        }

        // Construct final answer
        vector<int> ans;

        for(int g : groupOrder) {

            for(int item : items[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
