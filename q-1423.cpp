class Solution {
public:

    long long sumOf(vector<int> &arr){
        int sum=0;
        for(int i=0;i<arr.size();i++){
            sum+=arr[i];
        }
        return sum;
    }

    int maxScore(vector<int>& cardPoints, int k) {
        long long totalPts = sumOf(cardPoints);
        long long answer=INT_MIN;
        int sum=0;
        int j=0;

        for(int i=0;i<cardPoints.size();i++){
            if(i-j < cardPoints.size()-k-1){
                sum+=cardPoints[i];
            }else{
                sum+=cardPoints[i];
                answer = max(answer,totalPts-sum);
                sum-=cardPoints[j];
                j++;
            }
        }
        if(k == cardPoints.size()){
            return totalPts;
        }
        return answer;
    }
};
