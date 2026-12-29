class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        seen.reserve(nums.size());
        for (int num : nums) {
            if (seen.count(num) > 0) {
                return true;
            } else {
                seen.insert(num);
            }
        }
        return false;
    }
};