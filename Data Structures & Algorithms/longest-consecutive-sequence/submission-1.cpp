class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int>ump; // store maximum consecutive sequence from a particular index, ump[i] = ump[i-1] -1;
        for(int i : nums)
            ump[i] = 1;
        sort(nums.begin(), nums.end());
        int ans = 0;
        for(int i = nums.size() - 1; i >= 0; i--)
        {
            if(ump.count(nums[i] + 1))
                ump[nums[i]] = ump[nums[i] + 1] + 1;
            ans = max(ans, ump[nums[i]]);
        }
        return ans;
    }
};
