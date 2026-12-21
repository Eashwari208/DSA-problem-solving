class Solution {
public:
    int subtractProductAndSum(int n) {
        //initialize kr prod ani sum la 1 ani 0 respectively  
        int prod=1;
        int sum=0;
        //find each digit then get the product and sum of those 
        while(n!=0){
            int digit=n%10;
            prod=prod*digit;
            sum=sum+digit;
            n=n/10;
        }
        //store final answer 
        int ans=prod-sum;
        return ans;
    }
};