class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int>ump;
        for(int i = 0; i < nums.size(); i++)
        {
            if(ump.count(nums[i]))
                ump[nums[i]]++;
            else
                ump[nums[i]] = 1;
        }
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>>pq;
        for(auto kvp : ump)
        {
            pq.push({kvp.second, kvp.first});
            while(pq.size() > k)
                pq.pop();
        }
        vector<int>ans;
        while(k--)
        {
            auto temp = pq.top();
            ans.push_back(temp.second);
            pq.pop();
        }
        return ans;
    }
};
