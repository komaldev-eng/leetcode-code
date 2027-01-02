class Solution {
public:
    int secondHighest(string s) {
     int large = -1;
     int second = -1;

     for(char c : s){
        if(isdigit(c)){
            int digit = c-'0';
         if(digit>large){
            second = large;
            large = digit;
         }
         else if(digit>second && digit<large){
            second = digit;
         }
        }
     }
     return second;
    }
};