// Last updated: 12/15/2026, 10:27:59 PM
class Solution {
public:
    string reverseWords(string s) {
        stringstream ss(s);
        string word;
        string ans = "";

        while (ss >> word) {
            if (!ans.empty()) {
                ans = word + " " + ans;
            } else {
                ans = word;
            }
        }

        return ans;
    }
};