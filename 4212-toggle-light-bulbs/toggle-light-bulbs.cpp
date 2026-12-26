class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        vector<int> ans;
        int n = bulbs.size();

        vector<int> init(101, 0);

        for(int i = 0; i < n; i++){
            int idx = bulbs[i];

            if(init[idx] == 0){
                init[idx] = 1;
            }
            else{
                init[idx] = 0;
            }
        }

        for(int i = 1; i <= 100; i++){
            if(init[i] == 1){
                ans.push_back(i);
            }
        }

        return ans;
    }
};