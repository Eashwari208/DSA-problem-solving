class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i=1;
        int nextnondup=1;
        while(i<nums.size()){
            if(nums[nextnondup-1]!=nums[i]){
                nums[nextnondup]=nums[i];
                nextnondup++;
            }
            i++;
        }
        return nextnondup;
    }
};