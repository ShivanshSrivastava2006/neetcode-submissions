class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int>ump;
        for(auto it : nums)
        {
            if(ump.count(it))
                return true;
            ump[it] = 1;
        }
        return false;
    }
};