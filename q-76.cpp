class Solution {
public:
    string minWindow(string s, string t) {
        int count=0;
        int j=0,i=0;
        vector<int> hash(256,0);
        int startIndex=-1;
        int minLen=INT_MAX;
        for(int i=0;i<t.length();i++){
            hash[t[i]]++;
        }
        for(int i=0;i<s.length();i++){
            hash[s[i]]--;
            if(hash[s[i]]>=0){
                count++;
            }
            while(t.length()==count){
                if(i-j+1 < minLen){
                    minLen = i-j+1;
                    startIndex=j;
                }
                hash[s[j]]++;

                if(hash[s[j]] > 0){
                    count--;
                }
                j++;
            }
        }
        return startIndex == -1 ? "" : s.substr(startIndex,minLen);
    }
};
