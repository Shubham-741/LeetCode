class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

        int n = edges.size();

        int x = edges[0][0];
        int y = edges[0][1];

        int ans = -1;

        for(int i = 1; i<n; i++){
            int c1 = edges[i][0];
            int c2 = edges[i][1];

            if(c1 == x || c1 ==y){
                ans = c1;
                break;
            }

            if (c2 == x || c2 ==y){
                ans = c2;
                break;
            }
        }

        return ans;

        
    }
};