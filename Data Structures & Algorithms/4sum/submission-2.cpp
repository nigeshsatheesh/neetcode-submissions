class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        sort(nums.begin(), nums.end());
        int i = 0;
        while(i < nums.size() - 1){
            if(i > 0 && nums[i] == nums[i - 1]){
                i++;
                continue;
            }
            int j = i + 1;
            while(j < nums.size() - 1){
                if(j > i + 1 && nums[j] == nums[j - 1]){
                    j++;
                    continue;
                }
                int k = j + 1;
                int l = nums.size() - 1;
                while(k < l){
                    long long sum = (long long) nums[i] + nums[j] + nums[k] + nums[l];
                    if(sum < target){
                        k++;
                    }
                    else if(sum > target){
                        l--;
                    }
                    else{
                        res.push_back({nums[i], nums[j], nums[k], nums[l]});
                        k++;
                        l--;
                        while(k < l && nums[k] == nums[k - 1]){
                            k++;
                        }
                        while(k < l && nums[l] == nums[l + 1]){
                            l--;
                        }
                    }
                }
                j++;
            }
            i++;
        }
        return res;
    }
};