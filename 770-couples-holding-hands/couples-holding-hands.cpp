class Solution {
public:
    int minSwapsCouples(vector<int>& row) {
        int n=row.size();
        int swaps=0;
        vector<int> mpp(n);

        for(int i=0; i<n; i++){
            mpp[row[i]]=i;
        }


        for(int i=0; i<row.size(); i+=2){
            int ff=row[i];
            int ss=row[i+1];

            int sec=(row[i]%2==0)? row[i]+1:row[i]-1;

            if(ss!=sec){
                swaps++;
                int idx=mpp[sec];

                swap(row[i+1], row[idx]);
                mpp[sec]=i+1;
                mpp[ss]=idx;
            }
        }
        return swaps;
    }
};