class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int res = 0;
        int currPrefix = 0;
        unordered_map<int, int> prefixSum;
        prefixSum[0] = 1;
        for(int i:nums){
            currPrefix += i;
            int diff = currPrefix - k;
            if(prefixSum[diff]){
                res += prefixSum[diff];
            }
            prefixSum[currPrefix]++;
        }
        return res;
    }
};