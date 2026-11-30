class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) {return 0;}
        std::unordered_set<int> tracker(nums.begin(), nums.end());
        int maxLength = 0;

        for(const auto& num : tracker) {
            if(!tracker.contains(num-1)) {
                int length = 1;
                while(tracker.contains(num+length)) {
                    length++;
                }
                maxLength = std::max(length, maxLength);
            }
        }
        return maxLength;


    }
};
