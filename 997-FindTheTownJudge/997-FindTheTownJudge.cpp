// Last updated: 12/15/2026, 10:24:07 PM
class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> score(n + 1, 0);

        for (auto edge : trust) {
            int person = edge[0];
            int trustedPerson = edge[1];

            score[person]--;
            score[trustedPerson]++;
        }

        for (int person = 1; person <= n; person++) {
            if (score[person] == n - 1)
            return person;
        }
        return -1;
    }
};