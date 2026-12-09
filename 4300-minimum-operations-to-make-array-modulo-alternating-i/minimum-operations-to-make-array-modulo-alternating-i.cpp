class Solution {
public:
    int minOperations(vector<int>& nums, int k) {

        vector<int> ev(k,0);
        vector<int> od(k,0);

        for(int i=0; i<nums.size(); i++){
            if(i%2==0){
                int curr=nums[i]%k;

                for(int j=0; j<k; j++){
                    ev[j]+=min(abs(curr-j),k-abs(curr-j));
                }
            }

            else{
                int curr=nums[i]%k;
                for(int j=0; j<k; j++){
                    od[j]+=min(abs(curr-j),k-abs(curr-j));
                }
            }
        }

        int ans=INT_MAX;

        for(int i=0; i<k; i++){
            for(int j=0; j<k; j++){
                if(i!=j)
                ans=min(ans, ev[i]+od[j]);
            }
        }

        return ans;
        
    }
};