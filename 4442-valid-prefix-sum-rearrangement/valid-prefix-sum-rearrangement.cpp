class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        sort(nums.begin(), nums.end());
        long long sum=0;
        int n=nums.size();
        for(int i=0; i<n; i++){
            sum+=nums[i];
            if(sum==k){
                if(nums.back()>nums[i])
                    swap(nums[i], nums[n-1]);
                else
                    swap(nums[0], nums[n-1]);     
            break;
            }
        }
        sum=0.1;
        
        for(int x: nums){
            sum+=x;
            if(sum==k)
                return {};
            else if(sum>k)
                break;
        }
        
        return nums;
    }
};