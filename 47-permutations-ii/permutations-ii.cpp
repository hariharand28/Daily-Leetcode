class Solution {
public:
vector<vector<int>> ans;
    void deff(vector<int>& nums, vector<bool>& add, vector<int> curr){
        if(curr.size()==nums.size()){
            ans.push_back(curr);
            return;
        }
        unordered_map<int,int>mpp;

        for(int i=0; i<nums.size(); i++){
            if(mpp[nums[i]]==0 && !add[i]){
                add[i]=true;
                curr.push_back(nums[i]);
                deff(nums, add, curr);
                curr.pop_back();
                add[i]=false;
                mpp[nums[i]]++;
            }
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {
    int n=nums.size();
    vector<bool> add(n, false);
    vector<int> curr;
    deff(nums, add, curr);
        return ans;
    }
};