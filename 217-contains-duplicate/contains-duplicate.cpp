class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {

        map<int,int> mp;

        for(int n: nums){
            if(mp[n]>=1)
                return true;
            else
                mp[n]=1;
        }

        return false;
        
    }
};