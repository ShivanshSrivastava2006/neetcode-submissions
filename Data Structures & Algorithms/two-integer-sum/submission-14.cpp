class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int>ump;
        for(int i = 0; i < nums.size(); i++)
        {
            if(ump.count(target - nums[i]))
                return {ump[target - nums[i]], i}; // return smaller index first

            if(!ump.count(nums[i]))
                ump[nums[i]] = i; // update only if not seen earlier
        }
        return {};
    }
};
