class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum=0;
        for(int n: nums) sum+=n;
        long long newsum=0;
        int ans=0;
        int mini=INT_MAX;
        for(int i=0; i<nums.size(); i++){
            newsum+=nums[i];
            sum-=nums[i];
            int avg1=newsum/(i+1);
            int avg2=0;
            if(i<nums.size()-1)
                avg2= sum/(nums.size()-1-i);
            if(abs(avg1-avg2)<mini){
                mini=abs(avg1-avg2);
                ans=i;}
        }

        return ans;
        
    }
};