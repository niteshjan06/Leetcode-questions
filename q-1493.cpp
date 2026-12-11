class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int count=0;
        int maxi=0;
        int index_zero=-1;
        int j=0;

        for(int i=0;i<nums.size();i++){
            if(nums[i]==0 && index_zero>=j){
                j=index_zero+1;
                index_zero=i;
            }else if(nums[i]==0){
                index_zero=i;
            }
            maxi=max(maxi,i-j);
        }
        if(index_zero==-1){
            return nums.size()-1;
        }
        return maxi;
    }
};
