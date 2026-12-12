class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int j=0;
        int maxi=0;
        unordered_map<int,int> hash;

        for(int i=0;i<fruits.size();i++){
            hash[fruits[i]]++;
            if(hash.size() <= 2){
                maxi=max(maxi,i-j+1);
            }else{
                hash[fruits[j]]--;
                if(hash[fruits[j]] == 0){
                    hash.erase(fruits[j]);
                }
                j++;
            }
        }
        return maxi;
    }
};
