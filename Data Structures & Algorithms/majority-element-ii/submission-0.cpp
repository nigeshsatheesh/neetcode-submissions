class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> res;
        unordered_map<int, int> n;
        for(int i:nums){
            n[i] += 1;
        }
        for(auto &i:n){
            if(i.second > nums.size()/3){
                res.push_back(i.first);
            }
        }
        return res;
    }
};