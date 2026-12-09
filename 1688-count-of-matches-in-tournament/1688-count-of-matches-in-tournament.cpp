class Solution {
public:
    int numberOfMatches(int n) {
        int matches = 0;
        int total = 0;
        int team = 0;
        while(n!=1){
            if(n%2==0){
                matches = n/2;
                total+=matches;
                n=n/2;
            }
           
            else {
                matches = (n-1)/2;
                total+=matches;
               n = matches+1;
            }
            
        }
        return total;
    }
};