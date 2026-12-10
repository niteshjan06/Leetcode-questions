class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxi=0;
        int len=0;

        unordered_map<int,int> hash;
        int j=0;
        for(int i=0;i<s.length();i++){
            if(hash.find(s[i])!=hash.end() && j<=hash[s[i]]){
                j=hash[s[i]]+1;
            }
            hash[s[i]]=i;
            len=i-j+1;
            maxi=max(maxi,len);
        }
        return maxi;
    }
};
