class Solution {
public:
    bool isPowerOfTwo(int n) {
        //initialize answer to 1
        int ans=1;
        //we have to check till 31 power of 2 and we will increment ans by multiplyting it by 2 and check if it is equal to n 
        for(int i=0;i<=30;i++){
            if(ans==n){
                return true;
            }
            if(ans<INT_MAX/2){
                ans=ans*2;
            }
        }
        return false;
    }
};