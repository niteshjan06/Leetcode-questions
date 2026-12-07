class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int maxi=0;

        for(int i=0;i<sentences.size();i++){
            int count=0;
            for(int j=0;j<sentences[i].size();j++){
                if(sentences[i][j]==' '){
                    count++;
                }else{
                    continue;
                }
            }
            maxi=max(maxi,count+1);
        }
        return maxi;
    }
};
