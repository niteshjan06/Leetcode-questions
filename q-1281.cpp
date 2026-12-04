class Solution {
public:

    int productOf(int n){
        int product=1;
        while(n!=0){
            product*=n%10;
            n/=10;
        }
        return product;
    }

    int sumOf(int n){
        int sum=0;
        while(n!=0){
            sum+=n%10;
            n/=10;
        }
        return sum;
    }

    int subtractProductAndSum(int n) {
        return productOf(n) - sumOf(n);
    }
};
