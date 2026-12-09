class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini = INT_MAX, maxa = 0;
        for(int i = 0; i < prices.size(); i++)
        {
            maxa = max(maxa, prices[i] - mini);
            mini = min(mini, prices[i]);
        }
        return maxa;
    }
};
