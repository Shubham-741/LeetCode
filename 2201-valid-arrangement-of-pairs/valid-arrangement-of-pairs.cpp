class Solution {
public:

    unordered_map<int,vector<int>>adj;
    unordered_map<int,int>in;
    unordered_map<int,int>out;
    vector<vector<int>>ans;

    void dfs(int node){
        while(!adj[node].empty()){
            int next = adj[node].back();
            adj[node].pop_back();
            dfs(next);
            ans.push_back({node, next});
        }
    }


    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        int n = pairs.size();       

        for(auto &it : pairs){
            adj[it[0]].push_back(it[1]);
            in[it[1]]++;
            out[it[0]]++;
        }

        // to find starting node = out-in==1

        int start = pairs[0][0];

        for(auto &it :adj){
            int node = it.first;

            if(out[node]-in[node]==1){
                start = node;
                break;
            }

        }        

        dfs(start);

        reverse(ans.begin(), ans.end());

        return ans;
        
    }
};