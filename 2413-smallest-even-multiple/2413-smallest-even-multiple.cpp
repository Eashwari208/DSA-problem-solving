class Solution {
public:
    int smallestEvenMultiple(int n) {
        int i =1;
        //logic for multiple of a number and 2 
        while(i<=n){
            if(i%n==0){
                if(i%2==0){
                    return i;
                }
            }
            i++;
        }
        //if there is no  number then just return the double ofthat number beacuse that will be the only smallest multiple of n and 2 
        return n*2;
    }
};