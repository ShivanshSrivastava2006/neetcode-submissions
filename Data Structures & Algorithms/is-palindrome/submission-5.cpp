class Solution {
public:
    bool isPalindrome(string s) {
        string str = "";
        for(char &c : s)
        {
            c = tolower(c);
            if('a' <= c && c <= 'z' || '0' <= c && c <= '9')
                str += tolower(c);
        }
        string rev = str;
        reverse(rev.begin(), rev.end());
        return rev == str;
    }
};
