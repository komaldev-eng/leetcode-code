class Solution {
public:
   
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        if(n<=1) return 0;

        auto comp = [](auto& a ,auto &b){
            if(a[1]==b[1]) return a[0]<b[0];
            return a[1]<b[1];
        };

        sort(intervals.begin(),intervals.end(),comp);

        int remove = 0;
        int lastend = intervals[0][1];

        for(int i=1;i<n;i++){
            if(intervals[i][0]<lastend){
                remove++;
            }
            else{
                lastend = intervals[i][1];
            }
        }
        return remove;
       
    }
};