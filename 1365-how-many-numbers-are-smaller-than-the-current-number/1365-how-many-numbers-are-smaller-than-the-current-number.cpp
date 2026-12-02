class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
          vector<int>sorted_nums = nums;
        sort(sorted_nums.begin(),sorted_nums.end());
        int n = nums.size();
        vector<int>ans;
       
        for(int i =0;i<n;i++){
            int count  = 0;
            while(count<n && sorted_nums[count]<nums[i]){
                count++;
            }
            ans.push_back(count);
        }
        return ans;
    }
};