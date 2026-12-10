class Solution {
public:
    bool canConvertString(string s, string t, int k) {
        if(s.size()!=t.size()) return false;

        unordered_map<int,int> mpp;

        for(int i=0; i<s.size(); i++){
            if(s[i]==t[i])
                continue;
            int req = (t[i]-s[i]+26)%26;
            int t= req + 26*mpp[req];
            if(t>k) return false;
            mpp[req]++;
        }

        return true;
        
    }
};