class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        int n = tokens.size();
        if(n==0) return 0;
        sort(tokens.begin(),tokens.end());
        if(power<tokens[0]){
         return 0;
        }
        power-=tokens[0];

        int score=1;
        int maxScore = 1;
        int i =1;
        int j = n-1;
      while(i<=j){
            if(tokens[i]<=power){
                power-=tokens[i];
                score++;
                maxScore = max(score,maxScore);
                i++;
            }
            else if(score>0){
              power+=tokens[j];
              score--;
              j--;
            }
            else{
                break;
            }
            
        }
        return maxScore;
    }
};