class Solution {
public:
    int maximumPossibleSize(vector<int>& nums) {

        int maxi=INT_MIN;
        int ans=0;

        for(int n: nums){
            if(n>=maxi){
                maxi=n;
                ans++;
            }
        }

        return ans;
        
    }
};