class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int maxLength = 0;
        int start = 0;

        unordered_map<char,int> freq;

        for(int end = 0; end < s.length(); end++) {

            char current = s[end];
            freq[current]++;

            while(freq[current] > 1) {

                char starting = s[start];

                freq[starting]--;

                if(freq[starting] == 0) {
                    freq.erase(starting);
                }

                start++;
            }

            maxLength = max(maxLength, end - start + 1);
        }

        return maxLength;
    }
};