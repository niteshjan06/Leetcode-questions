class Solution {
public:
    int characterReplacement(string s, int k) {
        int j=0;
        int maxFreq=0;
        int hash[26]={0};
        int maxLen=0;

        for(int i=0;i<s.length();i++){
            hash[s[i]-'A']++;
            maxFreq=max(maxFreq,hash[s[i]-'A']);
            if(i-j+1-maxFreq <= k){
                maxLen=max(maxLen,i-j+1);
            }else{
                hash[s[j]-'A']--;
                j++;
            }
        }
        return maxLen;
    }
};
