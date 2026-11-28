class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<pair<string, int>>vec;
        int i = 0;
        for(auto s : strs)
        {
            sort(s.begin(), s.end());
            vec.push_back({s, i++});
        }
        sort(vec.begin(), vec.end());
        vector<vector<string>>ans;
        for(i = 0; i < vec.size(); i++)
        {
            vector<string>temp;
            int j = i + 1;
            while(j < strs.size() && vec[j].first == vec[i].first)
            {
                j++;
            } //  i to j-1 are anagrams
            for(int k = i; k < j; k++)
                temp.push_back(strs[vec[k].second]); //  making the temporary vector using the actual words
            ans.push_back(temp);
            i = j-1;
        }
        return ans;
    }
};
