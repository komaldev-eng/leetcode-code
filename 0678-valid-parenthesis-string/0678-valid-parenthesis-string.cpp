class Solution {
public:
    bool checkValidString(string s) {
        int open = 0;
        int star = 0;
        for(int i=0;i<s.size();i++){
            if(s[i] == '(') open++;
            else if(s[i]=='*') star++;
            else if(s[i]==')') {
            if(open>0){
                open--;
            }
            else if(star>0) star--;
            else return false;
            }
        }

        if(open == 0) return true;

        int close = 0;
        star = 0;

         for(int i=s.size();i>=0;i--){
            if(s[i] == ')') close++;
            else if(s[i]=='*') star++;
            else if(s[i]=='(') {
            if(close>0){
                close--;
            }
            else if(star>0) star--;
            else return false;
            }
        }
        return true;

      
    }
};