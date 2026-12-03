class Solution {
public:

    string encode(vector<string>& strs) 
    {
        string ans = "";
        for(string &str: strs)
        {
            for(char &c : str)
            {
                c += 13;
                ans += c;
            }
            ans += ' ';
        }
        return ans;
    }

    vector<string> decode(string s) 
    {
        vector<string> ans;
        string str;
        for(char &c : s)
        {
            if(c == ' ')
                ans.push_back(str), str = "";
            else 
            {
                c -= 13;
                str += c;
            }
        }
        return ans;
    }
};
