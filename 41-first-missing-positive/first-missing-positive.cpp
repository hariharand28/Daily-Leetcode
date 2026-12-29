class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n=nums.size();
        int i=0;

        while(i<n){
            if(nums[i]<=n && nums[i]>=1){
                int idx=nums[i]-1;
                if(nums[i]==nums[idx]){
                    i++;
                }
                else{
                    swap(nums[i], nums[idx]);
                }
            }
            else
                i++;
        }

        for(i=0; i<n; i++){
            if(nums[i]!=i+1){
                return i+1;
            }
        }

        return n+1;
        
    }
};