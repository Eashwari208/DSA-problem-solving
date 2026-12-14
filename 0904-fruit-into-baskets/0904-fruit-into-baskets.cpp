class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int maxLength = INT_MIN;
        int windowStart=0;
        unordered_map<int,int> type;
        for(int windowEnd=0;windowEnd<fruits.size();windowEnd++){
            int current=fruits[windowEnd];
            type[current]++;
            if(type.size()>2){
                int start=fruits[windowStart];
                type[start]--;
                if(type[start]==0){
                    type.erase(start);
                }
                windowStart++;
            }
            maxLength=max(maxLength,windowEnd-windowStart+1);
        }
        if(maxLength==INT_MIN){
            return 0;
        }
        return maxLength;
        }
    
};