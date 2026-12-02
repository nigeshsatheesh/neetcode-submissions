class NumArray {
private:
    vector<int> prefixSum;
public:
    NumArray(vector<int>& nums) {
        int currentPrefixSum = 0;
        for(int i: nums){
            currentPrefixSum += i;
            prefixSum.push_back(currentPrefixSum);
        }
    }
    
    int sumRange(int left, int right) {
        int rightPrefixSum = prefixSum[right];
        int leftPrefixSum = left <= 0 ? 0 : prefixSum[left - 1]; 
        return rightPrefixSum - leftPrefixSum;
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */