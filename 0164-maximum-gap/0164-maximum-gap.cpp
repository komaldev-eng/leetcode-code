class Solution {
public:
    int maximumGap(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        if(nums.size()<2) return 0;
        int maxi = 0;
        for(int i=1;i<nums.size();i++){
           maxi = max(maxi,abs(nums[i]-nums[i-1]));
        }
        return maxi;
    }
};