class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> res;
        unordered_map<int, int> count;
        for(int i:nums){
            count[i] += 1;
            if(count.size() > 2){
                unordered_map<int, int> newCount;
                for(auto &j:count){
                    if(j.second > 1){
                        newCount[j.first] = j.second - 1;
                    }
                }
                count = newCount;
            }
        }
        for(auto &num:count){
            int totalCount = 0;
            for(int i:nums){
                if(num.first == i){
                    totalCount++;
                }
            }
            if(totalCount > nums.size()/3){
                res.push_back(num.first);
            }
        }
        return res;
    }
};