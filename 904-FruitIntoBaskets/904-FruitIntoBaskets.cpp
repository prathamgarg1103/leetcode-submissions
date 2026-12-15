// Last updated: 12/15/2026, 10:24:30 PM
class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int start = 0, maxLen = 0;
        unordered_map<int, int> basket;
        for (int end = 0; end < fruits.size(); ++end) {
            basket[fruits[end]]++;
            while (basket.size() > 2) {
                basket[fruits[start]]--;
                if (basket[fruits[start]] == 0) {
                    basket.erase(fruits[start]);
                }
                start++;
            }
            maxLen = max(maxLen, end - start + 1);
        }return maxLen;
    }
};