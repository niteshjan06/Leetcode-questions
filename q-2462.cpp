class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long answer = 0;
        unordered_map<int,int> hash;
        long long sum=0;
        int j=0;
        long long maxi=0;

        for(int i=0;i<nums.size();i++){
            if(i-j < k-1){
                if(hash.find(nums[i])!=hash.end() && hash[nums[i]] >= j){
                    sum+=nums[i];
                    while(j!=hash[nums[i]]+1) {
                        sum-=nums[j];
                        j++;
                    }
                }else{
                    sum+=nums[i];
                }
            }else{
                if(hash.find(nums[i])!=hash.end() && hash[nums[i]] >= j){
                    sum+=nums[i];
                    while(j!=hash[nums[i]]+1){
                        sum-=nums[j];
                        j++;
                    }
                }
                else{
                    sum+=nums[i];
                    maxi=max(maxi,sum);
                    sum-=nums[j];
                    j++;
                }
            }
            hash[nums[i]] = i;
        }
        return maxi;
    }
};
