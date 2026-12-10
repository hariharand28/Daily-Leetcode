class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int,int> mpp;

        for(auto& op: operations| views::reverse){
            auto it = mpp.find(op[1]);
            int last= (it==mpp.end())? op[1]: it->second;
            mpp[op[0]]=last;
        }

        for(int& n: nums)
            if(mpp.find(n)!=mpp.end())
                n=mpp[n];
            
        

        return nums;
        
    }
};