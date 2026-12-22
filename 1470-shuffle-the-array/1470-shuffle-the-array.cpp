class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int x1=0;
        int y1=n;
        vector<int> ans;
        while(y1<nums.size()){
            ans.push_back(nums[x1]);
            ans.push_back(nums[y1]);
            x1++;
            y1++;
        }
        return ans;
    }
};