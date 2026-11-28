class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i = 0, j = nums.size() - 1;
        vector<pair<int, int>>vec(j+1);
        for(int k = i; k <= j; k++)
            vec[k] = {nums[k], k}; // storing the indexes frmo the from the original array
        sort(vec.begin(), vec.end());
        while(i < j)
        {
            if(vec[i].first + vec[j].first == target)
                return {min(vec[i].second, vec[j].second), max(vec[i].second, vec[j].second) };
            else if(vec[i].first + vec[j].first > target)
                j--;
            else
                i++;
        }
        return {};
    }
};
