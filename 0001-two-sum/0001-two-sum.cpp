class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++) {
//find the complement of each number like for i=0 i.e 2 complement = 9-2 = 7
            int complement = target - nums[i];
//check if the complement is present in the map or not 
            if(mp.find(complement) != mp.end()) {
                //return the list of pairs
                return {mp[complement], i};
            }
//if the complement is note present then add the element and its index in the map 
            mp[nums[i]] = i;
        }

        return {};
    }
};