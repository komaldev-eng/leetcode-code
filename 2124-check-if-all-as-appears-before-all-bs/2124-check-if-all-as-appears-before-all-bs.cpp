class Solution {
public:
    bool checkString(string s) {
        string temp = s;
        sort(temp.begin(),temp.end());

        for(int i=0;i<s.length();i++){
            if(s[i] != temp[i]){
               return false;
            }

           
        }
        return true;
    }
};