class Solution {
public:
    int lastStoneWeightII(vector<int>& sto) {
        int tot=accumulate(sto.begin(), sto.end(),0);
        int tar=tot/2;
        vector<bool> dp(tar+1, false);
        dp[0]=true;

        for(int n: sto){
            for(int i=tar; i>=n; i--){
                dp[i]=dp[i]||dp[i-n];
            }
        }

        for(int i=tar; i>=0; i--){
            if(dp[i])
                return tot-(2*i);
        }
        return 0;
    }
};