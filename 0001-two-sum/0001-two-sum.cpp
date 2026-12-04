class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for (vector<int>::iterator it1 = nums.begin(); it1 != nums.end(); ++it1) {
            for (vector<int>::iterator it2 = it1 + 1; it2 != nums.end(); ++it2) {
                if (*it1 + *it2 == target) {
                    return {
                        (int)(it1 - nums.begin()),
                        (int)(it2 - nums.begin())
                    };
                }
            }
        }
        return {};
    }
};