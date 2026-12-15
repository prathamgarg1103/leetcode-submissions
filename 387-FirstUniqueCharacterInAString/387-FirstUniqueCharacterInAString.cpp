// Last updated: 12/15/2026, 10:26:24 PM
class Solution {
public:
    int firstUniqChar(string s) {
        unordered_map<char, int> freq;

        for (char c : s)freq[c]++;

        for (int i = 0; i < s.size(); i++) {
            if (freq[s[i]] == 1)return i;
        }

        return -1;        
    }
};