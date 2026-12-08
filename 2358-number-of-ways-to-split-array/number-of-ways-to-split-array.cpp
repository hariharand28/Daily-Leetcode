class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        long long sum=0;
        int ans=0;
        for(int n: nums) sum+=n;
        long long newsum=0;
        for(int i=0; i<nums.size()-1; i++){
            newsum+=nums[i];
            sum-=nums[i];
            if(newsum>=sum)
                ans++;
        }

        return ans;
        
    }
};