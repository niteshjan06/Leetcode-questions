class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int count=0;
        int j=0;
        long long sum=0;
        for(int i=0;i<arr.size();i++){
            if(i-j < k-1){
                sum+=arr[i];
            }else{
                sum+=arr[i];
                if(double(sum/double(i-j+1)) >= threshold){
                    count++;
                }
                sum-=arr[j];
                j++;
            }
        }
        return count;
    }
};
