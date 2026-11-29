class Solution {
public:

    vector<int>parent;

    int find (int x){
        if (parent[x] == x){
            return x;
        }

        return parent[x] = find(parent[x]);
    }

    void Union(int a, int b){
        int pa = find(a);
        int pb = find(b);

        if (pa!=pb){
            parent[pa]=pb;
        }
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);

        for(int i = 0; i<n; i++){
            parent[i] = i;
        }    

        vector<bool>ans;

        for(auto &req : requests){
            int u = req[0];
            int v = req[1];

            int pu = find(u);
            int pv = find(v);

            if(pu == pv){
                ans.push_back(true);
                continue;
            }

            bool valid = true;

            for(auto &res : restrictions){
                int x = res[0];
                int y = res[1];

                int px = find(x);
                int py = find(y);

                if((px == pu && py ==pv) || (px == pv && py ==pu)){
                    valid = false;
                    break;
                }
            }

            if (valid){
                Union(pu, pv);
                ans.push_back(true);
            }
            else{
                ans.push_back(false);
            }

        }

        return ans;
    }
};