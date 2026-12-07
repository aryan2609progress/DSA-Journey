class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H') continue;

            // Already fed by a bucket on the left
            if (i > 0 && hamsters[i - 1] == 'B') continue;

            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';   // prefer right side
                count++;
            } else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';   // fall back to left side
                count++;
            } else {
                return -1;
            }
        }
        return count;
    }
};