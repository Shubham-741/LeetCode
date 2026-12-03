
class Solution {
public:

    vector<int> topoSort(vector<vector<int>>& adj,
                         vector<int> indegree) {

        queue<int> q;

        for (int i = 0; i < indegree.size(); i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> ans;

        while (!q.empty()) {

            int node = q.front();
            q.pop();

            ans.push_back(node);

            for (auto it : adj[node]) {

                indegree[it]--;

                if (indegree[it] == 0) {
                    q.push(it);
                }
            }
        }

        return ans;
    }

    vector<int> sortItems(int n, int m,
                          vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Step 1: Assign new groups to ungrouped items

        for (int i = 0; i < n; i++) {

            if (group[i] == -1) {
                group[i] = m;
                m++;
            }
        }

        // Step 2: Create two graphs

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // Step 3: Build graphs

        for (int i = 0; i < n; i++) {

            for (auto u : beforeItems[i]) {

                // Item dependency: u -> i

                itemGraph[u].push_back(i);
                itemIndegree[i]++;

                // Group dependency

                if (group[u] != group[i]) {

                    groupGraph[group[u]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Step 4: Topological sort both graphs

        vector<int> groupOrder =
            topoSort(groupGraph, groupIndegree);

        vector<int> itemOrder =
            topoSort(itemGraph, itemIndegree);

        // Step 5: Cycle detection

        if (groupOrder.size() != m ||
            itemOrder.size() != n) {

            return {};
        }

        // Step 6: Put items into their respective groups

        vector<vector<int>> groupedItems(m);

        for (auto item : itemOrder) {

            groupedItems[group[item]].push_back(item);
        }

        // Step 7: Construct final answer

        vector<int> ans;

        for (auto g : groupOrder) {

            for (auto item : groupedItems[g]) {

                ans.push_back(item);
            }
        }

        return ans;
    }
};
