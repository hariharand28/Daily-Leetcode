class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int len=1;
        int maxi=*max_element(nums.begin(), nums.end());
        int lenn=0;
        cout<<maxi;
        for(int n: nums){
            if(n==maxi)
                lenn++;
            else{
                    len=max(len, lenn);
                    lenn=0;
                }
        }
        len=max(len, lenn);


        return len;
    }
};