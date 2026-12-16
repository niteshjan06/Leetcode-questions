class Solution {
public:
    int reverseDegree(string s) {
        int degree=0;
        int hash[26];
        for(int i=0;i<26;i++){
            hash[i] = 'z'-'a'-i+1;
        }

        for(int i=0;i<s.length();i++){
            degree += (hash[s[i]-'a']*(i+1));
        }
        return degree;
    }
};
