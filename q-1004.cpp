class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int zero_count=0;
        int len=0;
        int maxi=0;

        int j=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                zero_count++;
                while(zero_count > k){
                    if(nums[j]==0){
                        zero_count--;
                    }
                    j++;
                }
            }
            len=i-j+1;
            maxi=max(maxi,len);
        }
        return maxi;
    }
};
