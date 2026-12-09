class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> ump;
        int maxlen = 0, startind = 0;

        for (int i = 0; i < s.length(); i++) {
            // If we've seen the character AND it's inside our current window
            if (ump.count(s[i]) && ump[s[i]] >= startind) {
                startind = ump[s[i]] + 1;
            }
            
            // Always update the character's latest index
            ump[s[i]] = i;
            
            // Calculate current window length and update maxlen
            maxlen = max(maxlen, i - startind + 1);
        }

        return maxlen;
    }
};
