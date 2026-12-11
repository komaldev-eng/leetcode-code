class Solution {
public:
    int maximumBags(vector<int>& capacity, vector<int>& rocks, int additionalRocks) {
        int bag = 0;
        vector<int>diff;
        for(int i=0;i<capacity.size();i++){
            diff.push_back(capacity[i]-rocks[i]);
        }
        sort(diff.begin(),diff.end());
        for(int i=0;i<diff.size();i++){
            if(diff[i]<=additionalRocks){
                bag++;
                additionalRocks-= diff[i];
            }
            else{
                break;
            }
        }
        return bag;
    }
};