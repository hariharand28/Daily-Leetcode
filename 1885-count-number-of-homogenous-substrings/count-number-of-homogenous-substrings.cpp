class Solution {
public:
    int countHomogenous(string s) {
        char c=s[0];
        long long curr=1;
        long long ans=0;
        int MOD=1e9+7;
        for(int i=1; i<s.size(); i++){
            if(s[i]!=c){
                ans=(ans+(curr*(curr+1)/2)%MOD)%MOD;
                curr=1;
                c=s[i];
            }else 
                curr++;
        }
        ans=(ans+(curr*(curr+1)/2)%MOD)%MOD;

        return (int)ans;
        
    }
};