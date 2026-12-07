class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> numsSet(nums.begin(), nums.end());
        int longestSeq = 0;
        for(int i:nums){
            if(!numsSet.count(i-1)){
                int length = 0;
                while(numsSet.count(i+length)){
                    length++;
                }
                longestSeq = max(length, longestSeq);
            }
        }
        return longestSeq;
    }
};
