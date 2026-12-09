class Solution {
public:
    int maximum69Number (int num) {
      int place = 0;
      int sixplace = -1;
      int temp = num;

      while(temp!=0){
        int rem = temp%10;
        if(rem == 6){
            sixplace = place;
            
        }
        temp/=10;
        place++;
      }
      if(sixplace == -1) return num;
      return num + 3*pow(10,sixplace);
    }
};