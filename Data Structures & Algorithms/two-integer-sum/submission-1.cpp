class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // vector<int> res;
        // for (int i = 0; i < nums.size(); i++) {
        //     for (int j = i + 1; j < nums.size(); j++) {
        //         if (nums[i] + nums[j] == target) {
        //             res.push_back(i);
        //             res.push_back(j);
        //         }
        //     }
        // }
        // return res;

        unordered_map<int, int> seen;
        for (int i = 0; i < nums.size(); i++) {
            int need = target - nums[i];
            if (seen.count(need)) {
                return {seen[need], i};
            }
            seen[nums[i]] = i;
        }
        return {};
    }
};
