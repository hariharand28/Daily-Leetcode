class Solution {
public:
    int numSub(string s) {
       long long ans=0;
       int MOD=1e9+7;
        long long curr=0;
       for(char c: s){
        if(c=='0'){
            ans=(ans+(curr*(curr+1)/2)%MOD)%MOD;
            curr=0;
        }else{
            curr++;
        }
       }
       ans=(ans+(curr*(curr+1)/2)%MOD)%MOD;


       return (int)ans;
    }
};