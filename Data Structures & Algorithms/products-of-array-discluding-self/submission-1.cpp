class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int pdt = 1;
        int cnt = 0;
        for(int a : nums)
        {
            if(!a)
                cnt++;
            if(a || cnt > 1)
                pdt *= a;
        }
        vector<int>ans;
        for(int a : nums)
        {
            if(a && cnt == 0)
                ans.push_back(pdt/a); // for a non-zero a, divide it from the  whole product
            else if(a && cnt)
                ans.push_back(0);
            else
                ans.push_back(pdt); //  else report the product directly, it'll either be zero because there's one more zero or non-zero product of rest of the numbers.
        }
        return ans;
    }
};
