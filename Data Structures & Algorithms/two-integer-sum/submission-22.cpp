class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int,int> prevKey;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            int comp = target - nums[i];
                if (prevKey.contains(comp)){
                    return {prevKey[comp], i};
                }
                prevKey.insert({nums[i], i});
            
        }
        return {};
    }
};
