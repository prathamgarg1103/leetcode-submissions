// Last updated: 12/15/2026, 10:20:49 PM
class Solution {
public:
    int maxConsecutiveAnswers(string answerKey, int k) {
        int l = 0;
        int countT = 0;
        int countF = 0;
        int ans = 0;

        for (int r = 0; r < answerKey.size(); r++) {
            if (answerKey[r] == 'T')
                countT++;
            else
                countF++;

            while (min(countT, countF) > k) {
                if (answerKey[l] == 'T')
                    countT--;
                else
                    countF--;

                l++;
            }

            ans = max(ans, r - l + 1);
        }

        return ans;
    }
};