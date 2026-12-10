class Solution {
public:
    int earliestFullBloom(vector<int>& plantTime, vector<int>& growTime) {
       int n = plantTime.size();

       vector<pair<int,int>>store;

       for(int i=0;i<n;i++){
        store.push_back({plantTime[i],growTime[i]});

       }
       auto comp = [](auto& val1,auto& val2){
        return val1.second>val2.second;
       } ;
       sort(store.begin(),store.end(),comp);
       int lastplantday = 0;
       int totalgrowday = 0;
       
       for(int i=0;i<n;i++){
        lastplantday +=store[i].first;
        totalgrowday = max(totalgrowday,lastplantday+store[i].second);
       }
       return totalgrowday;
    }
};