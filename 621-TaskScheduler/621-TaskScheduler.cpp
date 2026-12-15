// Last updated: 12/15/2026, 10:25:42 PM
class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> freq;
        for (char task : tasks)freq[task]++;
        priority_queue<int> pq;
        for (auto it : freq)pq.push(it.second);

        int time = 0;

        while (!pq.empty()) {
            vector<int> used;
            int cycle = n + 1;

            while (cycle != 0 && !pq.empty()) {
                int frequency = pq.top();
                pq.pop();
                frequency--;
                if (frequency > 0)used.push_back(frequency);
                time++;
                cycle--;
            }
            for (int it : used)pq.push(it);

            if (!pq.empty())time += cycle;
        }return time;
    }
};