class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();
        vector<int>diff(n,0);

        for(int i = 0; i<n; i++){

            if(lights[i]>0){
                int L = max(0, i-lights[i]);
                int R = min(i+lights[i], n-1);

                diff[L]+=1;

                if(R+1<n){
                    diff[R+1]-=1;
                }
            }
        }

        int cumSum = 0;
        int result = 0;

        for(int i = 0; i<n; i++){
            cumSum += diff[i];
            if(cumSum == 0){
                result+=1;
                cumSum+=1;

                int R = min(i+2, n-1);

                if(R+1<n){
                    diff[R+1]-=1;
                }
            }
        }

        return result;       
    }
};