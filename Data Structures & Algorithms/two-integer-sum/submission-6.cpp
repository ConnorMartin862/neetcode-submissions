class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> storage;
        for (int i = 0; i < nums.size(); i++) {
            if (storage.contains(nums[i])) {
                return {storage[nums[i]], i};
            }
            storage[target - nums[i]] = i;
        }
        return {0,0};
    }
};
