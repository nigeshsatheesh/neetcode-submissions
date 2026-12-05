class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefixProduct(n);
        vector<int> suffixProduct(n);
        vector<int> res(n);
        int currentPrefix = 1;
        for(int i=0; i<n; i++){
            currentPrefix *= nums[i];
            prefixProduct[i] = currentPrefix;
        }
        int currentSuffix = 1;
        for(int i=n-1; i>=0; i--){
            currentSuffix *= nums[i];
            suffixProduct[i] = currentSuffix;   
        }
        for(int i=0; i<n; i++){
            int prefixVal = i == 0 ? 1 : prefixProduct[i - 1];
            int suffixVal = i == n-1 ? 1 : suffixProduct[i + 1];
            res[i] = prefixVal * suffixVal;
        }
        return res;
    }
};
