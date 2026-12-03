class Solution {
public:
    int maxBalancedShipments(vector<int>& wei) {

        int maxi=INT_MIN;
        int ans=0;

        for(int n: wei){
            maxi=max(maxi, n);
            if(maxi!=n){
                ans++;
                maxi=INT_MIN;
            }
        }

        return ans;
        
    }
};