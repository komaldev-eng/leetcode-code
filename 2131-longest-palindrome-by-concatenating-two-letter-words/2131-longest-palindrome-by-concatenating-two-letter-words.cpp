class Solution {
public:
    int longestPalindrome(vector<string>& words) {
        int n = words.size();
        unordered_map<string,int>mp;

        for(auto& word : words){
            mp[word]++;
        }
        int i = 0;
        int length = 0;
        bool centerUsed = false;
        while(i<n){
            string rev = words[i];
            reverse(rev.begin(),rev.end());


            if(words[i]!=rev){
                if(mp[rev]>0 && mp[words[i]]>0){
                    length+=4;
                    mp[rev]--;
                    mp[words[i]]--;
                }
            }
            else{
              if(mp[rev]>=2){
                length+=4;
                mp[rev] -=2;
              }
              else if(mp[rev]==1 && !centerUsed){
                mp[rev]--;
                length+=2;
                centerUsed = true;
              }
            }
            i++;
        }
        return length;
    }
};