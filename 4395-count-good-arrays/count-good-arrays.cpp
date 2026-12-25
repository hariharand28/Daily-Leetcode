class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        int MOD=1e9+7;
        vector<long long> dp(102,0), ndp(102,0);
        for(int j=1; j<=nums[0]; j++){
            dp[j]=1;
        }
        for(int i=1; i<nums.size(); i++){
            fill(ndp.begin(), ndp.end(),0);

            for(int j=1; j<=nums[i]; j++){
                ndp[j]=(dp[j-1]+dp[j]+dp[j+1])%MOD;
            }
            dp.swap(ndp);
        }
        long long ans=0;

        for(int j=1; j<=100; j++)
            ans=(ans+dp[j])%MOD;

        return ans;
        
    }
};