class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        int time = 0;
        int j = 1;
        int n = colors.size();
        int i = 0;
         while(i<n&& j<n){
            if(colors[i]!=colors[j]){
                i = j;
                j++;
            }
            else if(neededTime[i]<neededTime[j]){
                time+= neededTime[i];
                i = j;
                j++;
               
            }
            else {
                time+= neededTime[j];
                j++;
            }
         }
        return time;
    }
};