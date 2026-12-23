class Solution {
public:

    typedef long long ll;
    long long appealSum(string s) {

        int n = s.size();
        vector<int>lastSeen(26,-1);


        ll result = 0;

        for(int i =0; i<n; i++){
            int ch = s[i]-'a';
            
            int leftStart = i-lastSeen[ch];
            int rightStart = n-i;

            result += 1LL * leftStart * rightStart;

            lastSeen[ch]=i;
        }
        
        return result;


        
    }
};