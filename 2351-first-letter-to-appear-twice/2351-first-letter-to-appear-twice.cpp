class Solution {
public:
    char repeatedCharacter(string s) {
        unordered_set<char>st;
        int n = s.length();
        for(int i=0;i<n;i++){
          if(st.count(s[i])){
            return s[i];
          }
          st.insert(s[i]);

        }
        return ' ';
    }
};