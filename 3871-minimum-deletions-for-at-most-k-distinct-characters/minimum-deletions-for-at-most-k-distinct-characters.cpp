class Solution {
public:
    int minDeletion(string s, int k) {

        int n = s.size();

        unordered_map<char, int>mp;

        for(char ch : s){
            mp[ch]++;
        }

        vector<pair<char, int>> v(mp.begin(), mp.end());

        sort(v.begin(), v.end(), [] (auto &a, auto &b){
            return a.second<b.second;
        });

        int ans = 0;
        int to_delete = mp.size()-k;

        for(int i = 0; i<to_delete; i++){
            ans += v[i].second;
        }

        return ans;
        
    }
};