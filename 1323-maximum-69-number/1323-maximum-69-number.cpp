class Solution {
public:
    int maximum69Number (int num) {
        vector<int>ans;
        while(num!=0){
            int digit = num%10;
            ans.push_back(digit);
            num/=10;
        }
        reverse(ans.begin(),ans.end());

        int res = 0;
        for(int i=0;i<ans.size();i++){
         if(ans[i] == 6){
            ans[i] = 9;
            break;
         }
        }
       for(int i=0;i<ans.size();i++){
        res = res*10+ans[i];
       }
       return res;
    }
};