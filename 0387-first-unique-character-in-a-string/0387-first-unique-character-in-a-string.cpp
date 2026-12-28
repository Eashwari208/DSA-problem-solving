class Solution {
public:
    int firstUniqChar(string s) {
        char ans;
        unordered_map<char,int> mp;
        //store frequency of each character in map
        for(int i=0;i<s.length();i++){
            mp[s[i]]++;
        }
        //now traverse each character in string nd check for that string frequency in map if it is one then return it 
        for(int i = 0; i < s.length(); i++) {
            if(mp[s[i]] == 1) {
                return i;
            }
        }
        return -1;
    }
};