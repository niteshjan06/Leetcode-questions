class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double ans=0;
        double maxi=INT_MIN;
        int j=0;
        for(int i=0;i<nums.size();i++){
            if(i-j < k-1){
                ans+=nums[i];
            }else{
                ans+=nums[i];
                maxi=max(maxi,ans);
                ans-=nums[j];
                j++;
            }
        }
        return double(maxi/double(k));
    }
};
