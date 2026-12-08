class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
       long long totalsum = 0;
       for(int i=0;i<nums.size();i++){
        totalsum+= nums[i];
       }
       long long leftsum = 0;
       long long minDiff = LONG_MAX;
       int ans = 0;
  int n = nums.size();
       for(int i=0;i<nums.size();i++){
        leftsum +=nums[i];
        long long leftavg = leftsum/(i+1);
        long long rightavg = 0;
        if(i<n-1){
            long long rightsum = totalsum - leftsum;
            rightavg = rightsum/(n-i-1);
        }
        long long diff = abs(leftavg-rightavg);
        if(diff<minDiff){
            minDiff = diff;
            ans = i;
        }
       }
 return ans;

    }
};