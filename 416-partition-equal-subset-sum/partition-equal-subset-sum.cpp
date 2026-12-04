class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int tot=0;
        for(int n: nums) tot+=n;
        if(tot%2!=0) return false;
        int tar=tot/2;
        vector<bool> dp(tar+1, false);
        dp[0]=true;

        for(int n: nums){
            for(int i=tar; i>=n; i--){
                if(dp[i]) continue;
                if(dp[i-n]) dp[i]=true;
                if(dp[tar]) return true;
            }
        }

        return false;
        
    }
};