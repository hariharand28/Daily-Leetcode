class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string curr;

        for(string ss: words){
            curr=curr+ss;
            if(curr==s) return true;
            if(curr.size()>=s.size()) return false;
        }
        return false;
        
    }
};