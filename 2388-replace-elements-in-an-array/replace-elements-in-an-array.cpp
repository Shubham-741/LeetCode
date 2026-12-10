class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        int n = nums.size();

        unordered_map<int,int>mp;

        for(int i = 0; i<n; i++){
            mp[nums[i]] = i;
        }

        for(auto & it : operations){
            int x = it[0];
            int y = it[1];

            int idx = mp[x];
            nums[idx] = y;

            mp[y] = idx;
            mp.erase(x);
        }

        vector<int>ans(n);

        for(auto &it : mp){
            int num = it.first;
            int idx = it.second;
            ans[idx]=num;
        }

        return ans;
        
    }
};