class Solution {
public:
    int minLights(vector<int>& lights) {

        int n=lights.size();
        
        vector<int> maxi(n,-1);

        for(int i=0; i<n;i++){
            
            if(lights[i]>0){
                int left=max(0, i-lights[i]);
                int right=min(n-1, i+lights[i]);

                maxi[left]=max(maxi[left], right);
            }
        }
        

        int add=0;
        
        int curr=-1;

        for(int i=0; i<n; i++){
            
            curr=max(curr, maxi[i]);

            if(curr<i){
                add++;
                curr=i+2;
            }
        }

        return add;
        
    }
};