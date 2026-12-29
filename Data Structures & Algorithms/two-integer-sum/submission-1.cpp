class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> differences;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            int num = nums[i];
            int difference = target - num;
            if (differences.find(num) == differences.end()) {
                differences[difference] = i;
            } else {
                return {differences[num], i};
            }
        }
        return {};
    }
};
