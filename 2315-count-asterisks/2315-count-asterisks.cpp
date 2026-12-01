class Solution {
public:
    int countAsterisks(string s) {
        int count = 0;
        int bars = 0;

        for(char c:s){
            if(c=='|') bars++;
            else if(c=='*' && bars%2==0){
                count++;
            }

        }
        return count;
    }
};