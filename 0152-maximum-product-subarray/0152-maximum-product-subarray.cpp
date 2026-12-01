class Solution {
public:

    int maxProduct(vector<int>& nums) {
     int res = nums[0];
     int min_prod = nums[0];
     int max_prod = nums[0];

     for(int i=1;i<nums.size();i++){
        int curr = nums[i];

        if(curr<0){
            swap(max_prod,min_prod);
        }
        max_prod = max(curr,max_prod*curr);
        min_prod = min(curr,min_prod*curr);

        res = max(res,max_prod);
     }
     return res;

    }
};