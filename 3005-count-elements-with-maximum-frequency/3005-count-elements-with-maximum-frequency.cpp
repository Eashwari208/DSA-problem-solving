class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        int freq[101] = {0};
        int maxFreq = 0;
//store the frequency of each number into array
        for(int i = 0; i < nums.size(); i++) {
            freq[nums[i]]++;
            maxFreq = max(maxFreq, freq[nums[i]]);
        }

        int ans = 0;
//then from array find how many frequencies are maximum 
        for(int i = 1; i <= 100; i++) {
            if(freq[i] == maxFreq) {
                ans += freq[i];
            }
        }

        return ans;
    }
};